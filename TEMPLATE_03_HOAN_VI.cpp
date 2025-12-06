/*
 * ============================================================
 * TEMPLATE: HOÁN VỊ (PERMUTATION)
 * ============================================================
 * 
 * MỤC ĐÍCH:
 * Liệt kê tất cả các hoán vị của n phần tử {1,2,...,n}
 * 
 * VÍ DỤ:
 * Input: n = 3
 * Output:
 * 1 2 3
 * 1 3 2
 * 2 1 3
 * 2 3 1
 * 3 1 2
 * 3 2 1
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// BIẾN TOÀN CỤC
// ============================================================
int A[15], B[15], n;
// A[i]: Hoán vị tại vị trí i (1-based)
// B[j]: Mảng đánh dấu (0: chưa dùng, 1: đã dùng)
//       B[j] = 1 nghĩa là số j đã được sử dụng trong hoán vị
// n: Số phần tử {1, 2, ..., n}

// ============================================================
// HÀM IN KẾT QUẢ
// ============================================================
void in() {
    // In tất cả các phần tử của hoán vị
    for (int i = 1; i <= n; i++) {
        cout << A[i];
        // In dấu cách giữa các phần tử (trừ phần tử cuối)
        if (i < n) cout << " ";
    }
    cout << endl;
}

// ============================================================
// HÀM QUAY LUI
// ============================================================
// i: Vị trí đang điền trong hoán vị (1-based)
// Hàm này sẽ chọn số nào đặt vào vị trí i
void quaylui(int i) {
    int j;
    
    // ============================================================
    // VÒNG LẶP THỬ TẤT CẢ CÁC SỐ TỪ 1 ĐẾN n
    // ============================================================
    for (j = 1; j <= n; j++) {
        // ============================================================
        // KIỂM TRA ĐIỀU KIỆN: Số j đã được dùng chưa?
        // ============================================================
        // Đây là điểm KHÁC BIỆT với xâu nhị phân và tổ hợp
        // - Xâu nhị phân: Mỗi vị trí có thể là 0 hoặc 1 (không cần đánh dấu)
        // - Tổ hợp: Chỉ cần đảm bảo tăng dần (không cần đánh dấu)
        // - Hoán vị: Mỗi số chỉ được dùng 1 lần → CẦN ĐÁNH DẤU
        if (B[j] == 0) {
            // Số j chưa được dùng → Có thể dùng
            
            // ============================================================
            // BƯỚC 1: Gán số j vào vị trí i
            // ============================================================
            A[i] = j;
            
            // ============================================================
            // BƯỚC 2: Đánh dấu số j đã được dùng
            // ============================================================
            B[j] = 1;  // Đánh dấu j đã dùng
            
            // ============================================================
            // BƯỚC 3: Kiểm tra xem đã điền đủ n vị trí chưa
            // ============================================================
            if (i == n) {
                // Đã điền đủ n vị trí → In kết quả
                in();
            } else {
                // Chưa đủ n vị trí → Quay lui để điền vị trí tiếp theo
                quaylui(i + 1);
            }
            
            // ============================================================
            // BƯỚC 4: QUAY LUI (Hoàn tác) - QUAN TRỌNG!
            // ============================================================
            // Sau khi quay lui từ vị trí i+1 về, cần bỏ đánh dấu số j
            // để các nhánh khác có thể dùng lại số j
            // 
            // VÍ DỤ:
            // - Nhánh 1: A[1]=1, B[1]=1 → quaylui(2) → A[2]=2, B[2]=1 → ...
            // - Sau khi nhánh 1 xong, quay lại → B[1]=0 để nhánh khác dùng số 1
            B[j] = 0;  // Bỏ đánh dấu j (quay lui)
        }
        // Nếu B[j] == 1 (số j đã dùng) → Bỏ qua, thử số tiếp theo
    }
    // Sau khi thử hết các số từ 1 đến n cho vị trí i, hàm sẽ kết thúc
    // và quay lại hàm gọi nó (quay lui)
}

// ============================================================
// HÀM MAIN
// ============================================================
int main() {
    // Đọc số phần tử
    cin >> n;
    
    // ============================================================
    // KHỞI TẠO MẢNG ĐÁNH DẤU
    // ============================================================
    // Tất cả các số từ 1 đến n đều chưa được dùng
    for (int i = 1; i <= n; i++) {
        B[i] = 0;  // 0 = chưa dùng
    }
    
    // Bắt đầu quay lui từ vị trí 1 (vị trí đầu tiên)
    quaylui(1);
    
    return 0;
}

/*
 * ============================================================
 * GIẢI THÍCH LOGIC:
 * ============================================================
 * 
 * 1. QUY TẮC SINH:
 *    - Hoán vị là sắp xếp lại thứ tự của n phần tử
 *    - Mỗi số từ 1 đến n xuất hiện đúng 1 lần
 *    - Thứ tự quan trọng (khác tổ hợp)
 *    - Tổng số hoán vị = n!
 * 
 * 2. CẤU TRÚC ĐỆ QUY:
 *    - Thử tất cả các số chưa dùng cho vị trí i
 *    - Đánh dấu số đã dùng
 *    - Quay lui để điền vị trí tiếp theo
 *    - Bỏ đánh dấu (quay lui) để thử nhánh khác
 * 
 * 3. ĐIỀU KIỆN DỪNG:
 *    - Khi i == n: Đã điền đủ n vị trí → In kết quả
 * 
 * 4. CÂY ĐỆ QUY (n=3):
 * 
 *                    quaylui(1)
 *              /        |        \
 *        A[1]=1      A[1]=2    A[1]=3
 *        B[1]=1      B[2]=1    B[3]=1
 *           |            |          |
 *      quaylui(2)   quaylui(2)  quaylui(2)
 *      /      \        /    \        /    \
 *  A[2]=2  A[2]=3  A[2]=1 A[2]=3  A[2]=1 A[2]=2
 *  B[2]=1  B[3]=1  B[1]=1 B[3]=1  B[1]=1 B[2]=1
 *    |        |      |      |        |      |
 * quaylui(3) ...   ...    ...      ...    ...
 *    |
 *  A[3]=3
 *  in() → 1 2 3
 * 
 * ============================================================
 * SO SÁNH 3 TEMPLATE:
 * ============================================================
 * 
 * 1. XÂU NHỊ PHÂN:
 *    - Mỗi vị trí: 0 hoặc 1
 *    - Không cần đánh dấu
 *    - Vòng lặp: for (j = 0; j <= 1; j++)
 * 
 * 2. TỔ HỢP:
 *    - Chọn k phần tử từ n phần tử
 *    - Dãy tăng dần (C[i] > C[i-1])
 *    - Không cần đánh dấu
 *    - Vòng lặp: for (j = start; j <= n-k+i; j++)
 * 
 * 3. HOÁN VỊ:
 *    - Sắp xếp n phần tử
 *    - Mỗi số dùng đúng 1 lần
 *    - CẦN ĐÁNH DẤU (B[j])
 *    - CẦN QUAY LUI (B[j] = 0)
 *    - Vòng lặp: for (j = 1; j <= n; j++) if (B[j] == 0)
 * 
 * ============================================================
 * CÁCH MỞ RỘNG:
 * ============================================================
 * 
 * Để thêm điều kiện (ví dụ: số 1 và số 2 không được cạnh nhau):
 * 
 * bool check(int i) {
 *     if (i >= 2) {
 *         // Kiểm tra 2 phần tử liên tiếp
 *         if ((A[i] == 1 && A[i-1] == 2) || 
 *             (A[i] == 2 && A[i-1] == 1)) {
 *             return false; // 1 và 2 cạnh nhau → không hợp lệ
 *         }
 *     }
 *     return true;
 * }
 * 
 * void quaylui(int i) {
 *     for (int j = 1; j <= n; j++) {
 *         if (B[j] == 0) {
 *             A[i] = j;
 *             B[j] = 1;
 *             
 *             if (check(i)) {  // THÊM ĐIỀU KIỆN Ở ĐÂY
 *                 if (i == n) in();
 *                 else quaylui(i + 1);
 *             }
 *             
 *             B[j] = 0;  // QUAY LUI
 *         }
 *     }
 * }
 */

