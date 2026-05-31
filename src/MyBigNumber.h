#pragma once
#include <iostream>
#include <string>
using namespace std;

class MyBigNumber {
public:
  string sum(string stn1, string stn2);
  void Log(int step, int num1, int num2, int remember, string ncn) {
    //remeber của bước trước đó
    cout << "Bước " << step << ": " << endl;

    if (remember == 0) {
      cout << "Lấy " << num1 << " cộng với " << num2 << " được " << num1 + num2
           << "." << endl;
    } else {
      cout << "Lấy " << num1 << " cộng với " << num2 << " được " << num1 + num2
           << ". ";
      cout << "Cộng tiếp với nhớ " << remember << " được "
           << num1 + num2 + remember << "." << endl;
    }
    cout << "Lưu " << (num1 + num2 + remember) % 10
         << " vào kết quả được kết quả mới là \"" << ncn << "\"" << endl;

    if ((num1 + num2 + remember) / 10 != 0) {
      cout << "Ghi nhớ " << 1 << "." << endl;
    } else {
      cout << "Không có nhớ." << endl;
    }
  };
};
