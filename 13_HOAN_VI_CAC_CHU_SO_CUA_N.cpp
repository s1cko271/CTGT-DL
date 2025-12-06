/*
 * ============================================================
 * ĐỀ BÀI: HOÁN VỊ CÁC CHỮ SỐ CỦA N
 * ============================================================
 * 
 * YÊU CẦU:
 * - Cho một số nguyên dương N
 * - Liệt kê tất cả các số có thể tạo từ các chữ số của N
 * - Các số phải >= N và không có số 0 ở đầu
 * 
 * VÍ DỤ:
 * Input: N = 123
 * Output:
 *   123
 *   132
 *   213
 *   231
 *   312
 *   321
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

string s; // Chuỗi chứa các chữ số của N
int n;    // Độ dài chuỗi
int A[15], B[15]; // A: hoán vị, B: đánh dấu
set<string> result; // Set để loại bỏ trùng lặp

void in() {
    // Tạo số từ hoán vị
    string num = "";
    for (int i = 1; i <= n; i++) {
        num += s[A[i] - 1]; // A[i] là chỉ số trong chuỗi s
    }
    
    // Kiểm tra không có số 0 ở đầu
    if (num[0] != '0') {
        result.insert(num);
    }
}

void quaylui(int i) {
    int j;
    
    // Thử tất cả các vị trí trong chuỗi s
    for (j = 1; j <= n; j++) {
        if (B[j] == 0) {
            A[i] = j; // Lưu chỉ số của chữ số
            B[j] = 1;
            
            if (i == n) {
                in();
            } else {
                quaylui(i + 1);
            }
            
            B[j] = 0;
        }
    }
}

int main() {
    string N;
    cin >> N;
    
    s = N;
    n = s.length();
    
    // Khởi tạo mảng đánh dấu
    for (int i = 1; i <= n; i++) {
        B[i] = 0;
    }
    
    quaylui(1);
    
    // In kết quả đã sắp xếp
    vector<string> sortedResult(result.begin(), result.end());
    sort(sortedResult.begin(), sortedResult.end());
    
    for (string num : sortedResult) {
        // Chỉ in số >= N
        if (num >= N) {
            cout << num << endl;
        }
    }
    
    return 0;
}

