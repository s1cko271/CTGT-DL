/*
 * ============================================================
 * ĐỀ BÀI: XÂU AB ĐỘ DÀI N
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các xâu độ dài n chỉ gồm 2 ký tự: 'A' và 'B'
 * - In theo thứ tự từ điển (A < B)
 * 
 * VÍ DỤ:
 * Input: n = 3
 * Output:
 *   AAA
 *   AAB
 *   ABA
 *   ABB
 *   BAA
 *   BAB
 *   BBA
 *   BBB
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE: Giống xâu nhị phân
 *    - Thay vì 0/1, ta dùng 'A'/'B'
 *    - Logic hoàn toàn giống nhau
 * 
 * 2. CÁCH XỬ LÝ:
 *    - Dùng mảng int để lưu (0 = 'A', 1 = 'B')
 *    - Khi in: chuyển đổi sang ký tự
 * 
 * 3. THỨ TỰ TỪ ĐIỂN:
 *    - Tự động đúng nếu duyệt j từ 0 đến 1
 *    - Vì 0 ('A') < 1 ('B')
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[30], n;

void in() {
    for (int i = 1; i <= n; i++) {
        // Chuyển đổi: 0 → 'A', 1 → 'B'
        cout << (char)('A' + A[i]);
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    
    // Thử lần lượt 0 ('A') và 1 ('B')
    for (j = 0; j <= 1; j++) {
        A[i] = j;
        
        if (i == n) {
            in();
        } else {
            quaylui(i + 1);
        }
    }
}

int main() {
    cin >> n;
    quaylui(1);
    return 0;
}

