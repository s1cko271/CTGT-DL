/*
 * ============================================================
 * ĐỀ BÀI: XÂU NHỊ PHÂN KHÔNG CÓ 2 SỐ 1 ĐỨNG CẠNH NHAU
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các xâu nhị phân độ dài n
 * - KHÔNG được có 2 số 1 đứng cạnh nhau (tức là không có "11")
 * 
 * VÍ DỤ:
 * Input: n = 4
 * Output:
 *   0 0 0 0
 *   0 0 0 1
 *   0 0 1 0
 *   0 1 0 0
 *   0 1 0 1
 *   1 0 0 0
 *   1 0 0 1
 *   1 0 1 0
 * 
 * KHÔNG IN:
 *   0 1 1 0    (có "11")
 *   1 1 0 0    (có "11")
 *   1 0 1 1    (có "11")
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. ĐIỀU KIỆN CỤC BỘ:
 *    - Khi gán A[i] = 1, phải kiểm tra A[i-1] có phải là 1 không
 *    - Nếu A[i-1] == 1 thì KHÔNG được gán A[i] = 1
 * 
 * 2. VỊ TRÍ KIỂM TRA:
 *    - Kiểm tra NGAY SAU KHI GÁN A[i] = j
 *    - Nếu vi phạm → continue (bỏ qua giá trị này)
 *    - Nếu hợp lệ → mới đệ quy tiếp
 * 
 * 3. ĐIỀU KIỆN BIÊN:
 *    - Khi i == 1 (vị trí đầu tiên) → không có A[i-1]
 *    - Chỉ kiểm tra khi i >= 2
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
        if (i < n) cout << " "; // Chỉ in dấu cách nếu chưa phải phần tử cuối
    }
    cout << endl;
}

/*
 * CÁCH KHÁC (nếu muốn viết gọn hơn):
 * 
 * void in() {
 *     for (int i = 1; i <= n; i++) {
 *         if (i > 1) cout << " "; // In dấu cách trước mỗi phần tử (trừ phần tử đầu)
 *         cout << A[i];
 *     }
 *     cout << endl;
 * }
 * 
 * LƯU Ý: Không nên dùng "cout << A[i] << " ";" luôn vì sẽ có dấu cách thừa ở cuối!
 */

void quaylui(int i) {
    int j;
    
    // Thử lần lượt 0 và 1 cho vị trí A[i]
    for (j = 0; j <= 1; j++) {
        // BƯỚC 1: Gán giá trị
        A[i] = j;
        
        // BƯỚC 2: KIỂM TRA ĐIỀU KIỆN CỤC BỘ
        // Nếu gán j = 1, phải kiểm tra vị trí trước đó
        bool valid = true;
        
        if (j == 1 && i >= 2) {
            // Nếu vị trí trước đó (A[i-1]) cũng là 1 → VI PHẠM
            if (A[i-1] == 1) {
                valid = false; // Đánh dấu không hợp lệ
            }
        }
        
        // CHỈ TIẾP TỤC nếu điều kiện hợp lệ
        if (valid) {
            if (i == n) {
                // Đủ n vị trí → in kết quả
                in();
            } else {
                // Chưa đủ → quay lui tiếp
                quaylui(i + 1);
            }
        }
        // Nếu không hợp lệ → continue (tự động bỏ qua)
    }
}

int main() {
    cin >> n;
    quaylui(1);
    return 0;
}

/*
 * ============================================================
 * CÁCH VIẾT GỌN HƠN:
 * ============================================================
 * 
 * void quaylui(int i) {
 *     for (int j = 0; j <= 1; j++) {
 *         A[i] = j;
 *         
 *         // Kiểm tra điều kiện: không cho phép "11"
 *         if (j == 1 && i >= 2 && A[i-1] == 1) {
 *             continue; // Bỏ qua giá trị này
 *         }
 *         
 *         if (i == n) {
 *             in();
 *         } else {
 *             quaylui(i + 1);
 *         }
 *     }
 * }
 * 
 * LƯU Ý: continue sẽ bỏ qua phần code phía dưới trong vòng for
 */

