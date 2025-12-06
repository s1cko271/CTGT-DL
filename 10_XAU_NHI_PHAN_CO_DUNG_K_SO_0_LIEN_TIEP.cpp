/*
 * ============================================================
 * ĐỀ BÀI: XÂU NHỊ PHÂN CÓ ĐÚNG K SỐ 0 LIÊN TIẾP
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các xâu nhị phân độ dài n
 * - ĐIỀU KIỆN: Xâu phải có ĐÚNG 1 đoạn gồm k số 0 liên tiếp
 *              (không có đoạn nào khác có k số 0 liên tiếp)
 * 
 * VÍ DỤ:
 * Input: n = 5, k = 2
 * Output:
 *   0 0 1 1 1    (có đúng 1 đoạn "00")
 *   1 0 0 1 1    (có đúng 1 đoạn "00")
 *   1 1 0 0 1    (có đúng 1 đoạn "00")
 *   1 1 1 0 0    (có đúng 1 đoạn "00")
 * 
 * KHÔNG IN:
 *   0 0 0 1 1    (có đoạn "000" chứa k số 0, nhưng không đúng k)
 *   0 0 1 0 0    (có 2 đoạn "00", không phải đúng 1 đoạn)
 *   1 1 1 1 1    (không có đoạn "00")
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE: Xâu nhị phân cơ bản
 *    - Mỗi vị trí có 2 lựa chọn: 0 hoặc 1
 * 
 * 2. ĐIỀU KIỆN: Có đúng k số 0 liên tiếp (chỉ 1 đoạn)
 *    - Cần kiểm tra khi đã đủ n vị trí (i == n)
 *    - Đếm số đoạn có k số 0 liên tiếp
 *    - Chỉ in nếu có đúng 1 đoạn
 * 
 * 3. HÀM KIỂM TRA:
 *    - Duyệt qua xâu, đếm số số 0 liên tiếp
 *    - Khi gặp số 1 hoặc hết xâu, kiểm tra đoạn vừa đếm
 *    - Nếu đoạn có đúng k số 0 → tăng biến đếm
 *    - Kết quả: biến đếm phải bằng 1
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[30], n, k;

// Hàm kiểm tra xâu có đúng k số 0 liên tiếp (chỉ 1 đoạn)
bool check() {
    int cntSegments = 0; // Đếm số đoạn có đúng k số 0 liên tiếp
    int currZeros = 0;   // Đếm số số 0 liên tiếp hiện tại
    
    for (int i = 1; i <= n; i++) {
        if (A[i] == 0) {
            currZeros++;
        } else {
            // Gặp số 1 → kiểm tra đoạn vừa đếm
            if (currZeros == k) {
                cntSegments++;
            }
            currZeros = 0; // Reset đếm
        }
    }
    
    // Kiểm tra đoạn cuối cùng (nếu kết thúc bằng số 0)
    if (currZeros == k) {
        cntSegments++;
    }
    
    // CHỈ hợp lệ nếu có ĐÚNG 1 đoạn
    return cntSegments == 1;
}

void in() {
    for (int i = 1; i <= n; i++) {
        cout << A[i];
        if (i < n) cout << " ";
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    
    // Thử lần lượt 0 và 1 cho vị trí A[i]
    for (j = 0; j <= 1; j++) {
        A[i] = j;
        
        if (i == n) {
            // Đủ n vị trí → kiểm tra điều kiện
            if (check()) {
                in();
            }
        } else {
            quaylui(i + 1);
        }
    }
}

int main() {
    cin >> n >> k;
    quaylui(1);
    return 0;
}

