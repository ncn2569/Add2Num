
#include "MyBigNumber.h"
string MyBigNumber::sum(string stn1, string stn2){
    string ncn="";
    int remember=0;
    int step=1;
    
    // clean number
    size_t f1 = stn1.find_first_not_of('0');
    if (f1 != string::npos) stn1.erase(0, f1);
    //exception "000000"
    else stn1 = "0";

    size_t f2 = stn2.find_first_not_of('0');
    if (f2 != string::npos) stn2.erase(0, f2);
    else stn2 = "0";

    int len1=stn1.length()-1;
    int len2=stn2.length()-1;
    if (len1<len2) 
        stn1.insert(0, len2 - len1, '0');
    else if(len1>len2)
        stn2.insert(0, len1 - len2, '0');
    int len=stn1.length()-1;
    while (len>=0){
        int temp1 = stn1[len]-'0';
        int temp2 = stn2[len]-'0';
        int old_mem = remember;
        int sum =temp1+temp2+remember;

        if (sum>=10) {
            ncn.insert(0,1,sum%10+'0');
            remember=1;
        }
        else{
            ncn.insert(0,1,sum%10+'0');
            remember=0;
        }
        len--;
        Log(step,temp1,temp2,old_mem,ncn);
        step++;
    }
    //trường hợp 2 số cộng lại to hơn so với chiều dài cả 2 số
    if (remember==1){
        ncn.insert(0,1,'1');
        Log(step,0,0,1,ncn);
    }
    
    return ncn;
};