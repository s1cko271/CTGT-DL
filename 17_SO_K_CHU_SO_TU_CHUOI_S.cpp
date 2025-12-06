/*
 * ============================================================
 * ĐỀ BÀI: SỐ K CHỮ SỐ TỪ CHUỖI S
 * ============================================================
 * 
 * YÊU CẦU:
 * - Cho một chuỗi S chứa các chữ số
 * - Liệt kê tất cả các số có k chữ số tạo từ các chữ số trong S
 * - Mỗi chữ số trong S chỉ dùng 1 lần
 * - In theo thứ tự từ điển
 * 
 * VÍ DỤ:
 * Input: S = "123", k = 2
 * Output:
 *   12
 *   13
 *   21
 *   23
 *   31
 *   32
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

string s; // Chuỗi chứa các chữ số
int n;    // Độ dài chuỗi s
int k;    // Số chữ số cần chọn
int A[15], B[15]; // A: hoán vị chỉ số, B: đánh dấu
set<string> result; // Set để loại bỏ trùng lặp

void in() {
    // Tạo số từ k chữ số đã chọn
    string num = "";
    for (int i = 1; i <= k; i++) {
        num += s[A[i] - 1]; // A[i] là chỉ số (1-based) trong s
    }
    result.insert(num);
}

void quaylui(int i) {
    int j;
    
    // Thử tất cả các vị trí trong chuỗi s
    for (j = 1; j <= n; j++) {
        if (B[j] == 0) {
            A[i] = j; // Lưu chỉ số của chữ số
            B[j] = 1;
            
            if (i == k) {
                in();
            } else {
                quaylui(i + 1);
            }
            
            B[j] = 0; // Quay lui
        }
    }
}

int main() {
    cin >> s >> k;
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
        cout << num << endl;
    }
    
    return 0;
}

