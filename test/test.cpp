#include "../src/MyBigNumber.h"


void runTest(string testName,  string stn1, string stn2, string expected) {
    MyBigNumber ncn;
    string result = ncn.sum(stn1, stn2);

    if (result == expected) {
        cout << "[PASS] " << testName << "\n";
    } else {
        cout << "[FAIL] " << testName << " | expected: " << expected << " | got: " << result << "\n";
    }
}

int main(){
    runTest("example", "1234","897","2131");
    // Edge cases
    runTest("edge length-dif","9", "9999", "10008");
    runTest("edge carry 1", "999","1","1000");
    runTest("edge only zeros ", "000","00000","0");
    runTest("edge zero first","0000000007","3","10");
    //max chuỗi độ dài 2^31 
    runTest("edge large num","99999999999999999999999999","1","100000000000000000000000000");
}