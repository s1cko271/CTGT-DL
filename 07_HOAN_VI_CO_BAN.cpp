/*
 * ============================================================
 * ĐỀ BÀI: LIỆT KÊ HOÁN VỊ CƠ BẢN
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các hoán vị của n phần tử {1,2,...,n}
 * - Mỗi số xuất hiện đúng 1 lần
 * - Thứ tự quan trọng (1 2 3 khác 2 1 3)
 * 
 * VÍ DỤ:
 * Input: n = 3
 * Output:
 *   1 2 3
 *   1 3 2
 *   2 1 3
 *   2 3 1
 *   3 1 2
 *   3 2 1
 * 
 * Tổng cộng: n! = 3! = 6 hoán vị
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE HOÁN VỊ:
 *    - Mảng A[]: lưu hoán vị hiện tại
 *    - Mảng B[]: đánh dấu số đã dùng (B[j] = 0: chưa dùng, 1: đã dùng)
 * 
 * 2. LOGIC:
 *    - Ở vị trí i, thử tất cả các số j từ 1 đến n
 *    - Nếu j chưa dùng (B[j] == 0):
 *      + Gán A[i] = j
 *      + Đánh dấu B[j] = 1
 *      + Đệ quy cho vị trí i+1
 *      + QUAY LUI: Bỏ đánh dấu B[j] = 0
 * 
 * 3. ĐIỂM QUAN TRỌNG:
 *    - PHẢI bỏ đánh dấu sau khi đệ quy xong
 *    - Nếu quên → các nhánh khác không thể dùng số j nữa
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[15], B[15], n;

void in() {
    for (int i = 1; i <= n; i++) {
        cout << A[i];
        if (i < n) cout << " ";
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    
    // Thử tất cả các số từ 1 đến n cho vị trí A[i]
    for (j = 1; j <= n; j++) {
        // KIỂM TRA ĐIỀU KIỆN: Số j đã được dùng chưa?
        if (B[j] == 0) {
            // BƯỚC 1: Gán giá trị
            A[i] = j;
            
            // BƯỚC 2: Đánh dấu số j đã dùng
            B[j] = 1;
            
            if (i == n) {
                // Đủ n vị trí → in kết quả
                in();
            } else {
                // Chưa đủ → quay lui cho vị trí tiếp theo
                quaylui(i + 1);
            }
            
            // BƯỚC 3: QUAY LUI - Bỏ đánh dấu (SAU khi đệ quy xong)
            // QUAN TRỌNG: Phải bỏ đánh dấu để các nhánh khác có thể dùng lại số j
            B[j] = 0;
        }
    }
}

int main() {
    cin >> n;
    
    // Khởi tạo mảng đánh dấu: tất cả đều chưa dùng
    for (int i = 1; i <= n; i++) {
        B[i] = 0;
    }
    
    quaylui(1);
    return 0;
}

/*
 * ============================================================
 * LƯU Ý QUAN TRỌNG:
 * ============================================================
 * 
 * 1. THỨ TỰ CÁC BƯỚC:
 *    - Gán A[i] = j
 *    - Đánh dấu B[j] = 1
 *    - Đệ quy
 *    - Bỏ đánh dấu B[j] = 0 ← QUAN TRỌNG!
 * 
 * 2. NẾU QUÊN BỎ ĐÁNH DẤU:
 *    - Số j chỉ được dùng 1 lần duy nhất
 *    - Các hoán vị khác sẽ thiếu số j
 *    - Kết quả SAI HOÀN TOÀN
 * 
 * 3. KHỞI TẠO MẢNG B:
 *    - Phải khởi tạo tất cả = 0 trước khi gọi quaylui(1)
 *    - Hoặc dùng: memset(B, 0, sizeof(B))
 */

