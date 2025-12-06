/*
 * ============================================================
 * ĐỀ BÀI: GHÉP TỪ TẠO XÂU
 * ============================================================
 * 
 * YÊU CẦU:
 * - Cho n từ
 * - Liệt kê tất cả các xâu có thể tạo bằng cách ghép các từ
 * - Mỗi từ có thể chọn hoặc không chọn
 * - In theo thứ tự từ điển
 * 
 * VÍ DỤ:
 * Input:
 *   3
 *   AB CD EF
 * 
 * Output:
 *   AB
 *   ABCD
 *   ABCDEF
 *   CD
 *   CDEF
 *   EF
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int n;
vector<string> words; // Danh sách các từ
set<string> result;    // Set để loại bỏ trùng lặp

void quaylui(int i, string current) {
    // Lưu xâu hiện tại (kể cả xâu rỗng)
    if (current != "") {
        result.insert(current);
    }
    
    // Nếu đã xét hết n từ → dừng
    if (i == n) {
        return;
    }
    
    // LỰA CHỌN 1: Chọn từ thứ i
    quaylui(i + 1, current + words[i]);
    
    // LỰA CHỌN 2: Không chọn từ thứ i
    quaylui(i + 1, current);
}

int main() {
    cin >> n;
    words.resize(n);
    
    // Đọc n từ
    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }
    
    quaylui(0, "");
    
    // In kết quả đã sắp xếp
    vector<string> sortedResult(result.begin(), result.end());
    sort(sortedResult.begin(), sortedResult.end());
    
    for (string s : sortedResult) {
        cout << s << endl;
    }
    
    return 0;
}

