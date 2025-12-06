/*
 * ============================================================
 * TEMPLATE: XÂU NHỊ PHÂN (BINARY STRING)
 * ============================================================
 * 
 * MỤC ĐÍCH:
 * Liệt kê tất cả các chuỗi n ký tự chỉ gồm 0 và 1
 * 
 * VÍ DỤ:
 * Input: n = 3
 * Output:
 * 0 0 0
 * 0 0 1
 * 0 1 0
 * 0 1 1
 * 1 0 0
 * 1 0 1
 * 1 1 0
 * 1 1 1
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// BIẾN TOÀN CỤC
// ============================================================
int A[30], n;
// A[i]: Giá trị tại vị trí i (0 hoặc 1)
// n: Độ dài xâu nhị phân cần sinh

// ============================================================
// HÀM IN KẾT QUẢ
// ============================================================
void in() {
    // In tất cả các phần tử từ vị trí 1 đến n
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
// i: Vị trí đang điền trong xâu (1-based)
// Hàm này sẽ thử điền giá trị 0 hoặc 1 vào vị trí i
void quaylui(int i) {
    int j;
    
    // ============================================================
    // VÒNG LẶP THỬ 2 GIÁ TRỊ: 0 và 1
    // ============================================================
    for (j = 0; j <= 1; j++) {
        // BƯỚC 1: Gán giá trị j (0 hoặc 1) cho vị trí i
        A[i] = j;
        
        // BƯỚC 2: Kiểm tra xem đã điền đủ n vị trí chưa
        if (i == n) {
            // Đã điền đủ n vị trí → In kết quả
            in();
        } else {
            // Chưa đủ n vị trí → Quay lui để điền vị trí tiếp theo
            quaylui(i + 1);
        }
    }
    // Sau khi thử cả 0 và 1 cho vị trí i, hàm sẽ kết thúc
    // và quay lại hàm gọi nó (quay lui)
}

// ============================================================
// HÀM MAIN
// ============================================================
int main() {
    // Đọc độ dài xâu nhị phân
    cin >> n;
    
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
 *    - Mỗi vị trí có 2 lựa chọn: 0 hoặc 1
 *    - Tổng số xâu = 2^n
 * 
 * 2. CẤU TRÚC ĐỆ QUY:
 *    - Thử 0 cho vị trí i → Quay lui vị trí i+1
 *    - Thử 1 cho vị trí i → Quay lui vị trí i+1
 * 
 * 3. ĐIỀU KIỆN DỪNG:
 *    - Khi i == n: Đã điền đủ n vị trí → In kết quả
 * 
 * 4. CÂY ĐỆ QUY (n=2):
 * 
 *                    quaylui(1)
 *                   /          \
 *            A[1]=0            A[1]=1
 *              |                  |
 *         quaylui(2)         quaylui(2)
 *         /        \         /        \
 *    A[2]=0    A[2]=1   A[2]=0    A[2]=1
 *      |          |       |          |
 *    in()       in()     in()      in()
 *   0 0         0 1      1 0       1 1
 * 
 * ============================================================
 * CÁCH MỞ RỘNG:
 * ============================================================
 * 
 * Để thêm điều kiện (ví dụ: không có 2 số 1 liên tiếp):
 * 
 * bool check(int i) {
 *     if (i >= 2 && A[i] == 1 && A[i-1] == 1) {
 *         return false; // Có 2 số 1 liên tiếp
 *     }
 *     return true;
 * }
 * 
 * void quaylui(int i) {
 *     for (int j = 0; j <= 1; j++) {
 *         A[i] = j;
 *         if (check(i)) {  // THÊM ĐIỀU KIỆN Ở ĐÂY
 *             if (i == n) in();
 *             else quaylui(i + 1);
 *         }
 *     }
 * }
 */

