# Hàm Cộng 2 số lớn.
Cộng 2 số lớn, 2 số này sẽ ở dưới dạng chuỗi, có log cách tính tay của cách cộng như 1 học sinh Tiểu Học.

## Yêu cầu

- Compiler: g++ (GCC) hỗ trợ C++11 trở lên
- Đã test trên: Windows 11

## Cấu trúc thư mục

```
project/
├── src/
│   ├── MyBigNumber.h      # Khai báo class và hàm Log
│   └── MyBigNumber.cpp    # Hiện thực hàm sum
├── test/
│   └── test.cpp           # Unit Test
├── main.cpp               # Demo gọi hàm
└── README.md
```

## Biên dịch và chạy Demo

```bash
g++ main.cpp src/MyBigNumber.cpp -o main.exe
.\main.exe
```

## Biên dịch và chạy Unit Test

```bash
g++ test/test.cpp src/MyBigNumber.cpp -o test/test.exe
.\test\test.exe
```

## Ví dụ output khi chạy Demo (1234 + 5678)

```
Bước 1:
Lấy 4 cộng với 8 được 12.
Lưu 2 vào kết quả được kết quả mới là "2"
Ghi nhớ 1.
Bước 2:
Lấy 3 cộng với 7 được 10. Cộng tiếp với nhớ 1 được 11.
Lưu 1 vào kết quả được kết quả mới là "12"
Ghi nhớ 1.
Bước 3:
Lấy 2 cộng với 6 được 8. Cộng tiếp với nhớ 1 được 9.
Lưu 9 vào kết quả được kết quả mới là "912"
Không có nhớ.
Bước 4:
Lấy 1 cộng với 5 được 6.
Lưu 6 vào kết quả được kết quả mới là "6912"
Không có nhớ.
Ket qua: 6912
```