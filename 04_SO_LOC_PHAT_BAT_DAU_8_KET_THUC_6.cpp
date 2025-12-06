/*
 * ============================================================
 * ĐỀ BÀI: SỐ LỘC PHÁT (BẮT ĐẦU BẰNG 8, KẾT THÚC BẰNG 6)
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các số "lộc phát" độ dài n
 * - Số lộc phát chỉ gồm 2 chữ số: 6 và 8
 * - ĐIỀU KIỆN:
 *   + Bắt đầu bằng chữ số 8
 *   + Kết thúc bằng chữ số 6
 *   + KHÔNG có quá 3 chữ số 6 liên tiếp
 * 
 * VÍ DỤ:
 * Input: n = 5
 * Output:
 *   8 6 6 6 6    (bắt đầu 8, kết thúc 6, có 4 số 6 liên tiếp → KHÔNG hợp lệ)
 *   8 8 8 8 6    (bắt đầu 8, kết thúc 6, không có 6 liên tiếp → hợp lệ)
 *   8 6 8 8 6    (bắt đầu 8, kết thúc 6, không có quá 3 số 6 liên tiếp → hợp lệ)
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. ĐIỀU KIỆN BẮT ĐẦU:
 *    - Vị trí đầu tiên (i == 1) PHẢI là 8
 *    - Chỉ cho phép j == 8 khi i == 1
 * 
 * 2. ĐIỀU KIỆN KẾT THÚC:
 *    - Vị trí cuối cùng (i == n) PHẢI là 6
 *    - Chỉ cho phép j == 6 khi i == n
 * 
 * 3. ĐIỀU KIỆN LIÊN TIẾP:
 *    - Không có quá 3 chữ số 6 đứng cạnh nhau
 *    - Kiểm tra khi gán j == 6: đếm số số 6 liên tiếp từ vị trí i trở về trước
 *    - Nếu đã có 3 số 6 liên tiếp → không được gán thêm số 6
 * 
 * 4. VỊ TRÍ KIỂM TRA:
 *    - Bắt đầu: kiểm tra ở i == 1
 *    - Kết thúc: kiểm tra ở i == n
 *    - Liên tiếp: kiểm tra ngay sau khi gán
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[30], n;

void in() {
    for (int i = 1; i <= n; i++) {
        cout << A[i];
    }
    cout << endl;
}

// Hàm kiểm tra số lượng số 6 liên tiếp từ vị trí i trở về trước
bool checkConsecutive6(int i) {
    if (i < 3) return true; // Chưa đủ 3 vị trí → OK
    
    // Đếm số số 6 liên tiếp từ vị trí i về trước
    int cnt = 0;
    for (int k = i; k >= 1 && A[k] == 6; k--) {
        cnt++;
    }
    
    // Nếu đã có 3 số 6 liên tiếp → không được thêm số 6 nữa
    return cnt < 3;
}

void quaylui(int i) {
    // Mảng các chữ số được phép dùng
    int digits[] = {6, 8};
    
    for (int idx = 0; idx < 2; idx++) {
        int j = digits[idx];
        
        // KIỂM TRA ĐIỀU KIỆN BẮT ĐẦU
        if (i == 1 && j != 8) {
            continue; // Vị trí đầu phải là 8
        }
        
        // KIỂM TRA ĐIỀU KIỆN KẾT THÚC
        if (i == n && j != 6) {
            continue; // Vị trí cuối phải là 6
        }
        
        // Gán giá trị
        A[i] = j;
        
        // KIỂM TRA ĐIỀU KIỆN LIÊN TIẾP (nếu gán số 6)
        if (j == 6 && !checkConsecutive6(i)) {
            continue; // Vi phạm điều kiện liên tiếp
        }
        
        if (i == n) {
            // Đủ n vị trí → in kết quả
            in();
        } else {
            // Quay lui tiếp
            quaylui(i + 1);
        }
    }
}

int main() {
    cin >> n;
    quaylui(1);
    return 0;
}

/*
 * ============================================================
 * CÁCH VIẾT ĐƠN GIẢN HƠN (không dùng hàm checkConsecutive6):
 * ============================================================
 * 
 * void quaylui(int i) {
 *     for (int j = 6; j <= 8; j += 2) { // j = 6 hoặc 8
 *         
 *         // Điều kiện bắt đầu
 *         if (i == 1 && j != 8) continue;
 *         
 *         // Điều kiện kết thúc
 *         if (i == n && j != 6) continue;
 *         
 *         A[i] = j;
 *         
 *         // Kiểm tra số 6 liên tiếp (nếu gán số 6)
 *         if (j == 6 && i >= 3) {
 *             if (A[i-1] == 6 && A[i-2] == 6 && A[i-3] == 6) {
 *                 continue; // Đã có 3 số 6 liên tiếp
 *             }
 *         }
 *         
 *         if (i == n) {
 *             in();
 *         } else {
 *             quaylui(i + 1);
 *         }
 *     }
 * }
 */

