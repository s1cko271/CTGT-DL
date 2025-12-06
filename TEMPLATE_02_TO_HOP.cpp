/*
 * ============================================================
 * TEMPLATE: TỔ HỢP (COMBINATION)
 * ============================================================
 * 
 * MỤC ĐÍCH:
 * Liệt kê tất cả các tổ hợp chập k của n phần tử {1,2,...,n}
 * (Dãy tăng dần: C[1] < C[2] < ... < C[k])
 * 
 * VÍ DỤ:
 * Input: n = 5, k = 3
 * Output:
 * 1 2 3
 * 1 2 4
 * 1 2 5
 * 1 3 4
 * 1 3 5
 * 1 4 5
 * 2 3 4
 * 2 3 5
 * 2 4 5
 * 3 4 5
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// BIẾN TOÀN CỤC
// ============================================================
int C[30], n, k;
// C[i]: Phần tử thứ i của tổ hợp (1-based)
// n: Tổng số phần tử {1, 2, ..., n}
// k: Số phần tử cần chọn (độ dài tổ hợp)

// ============================================================
// HÀM IN KẾT QUẢ
// ============================================================
void in() {
    // In k phần tử của tổ hợp
    for (int i = 1; i <= k; i++) {
        cout << C[i];
        // In dấu cách giữa các phần tử (trừ phần tử cuối)
        if (i < k) cout << " ";
    }
    cout << endl;
}

// ============================================================
// HÀM QUAY LUI
// ============================================================
// i: Vị trí đang điền trong tổ hợp (1-based)
// Hàm này sẽ chọn phần tử thứ i của tổ hợp
void quaylui(int i) {
    int j;
    
    // ============================================================
    // TÍNH CẬN DƯỚI (start) - QUAN TRỌNG!
    // ============================================================
    // Để đảm bảo tổ hợp tăng dần: C[1] < C[2] < ... < C[k]
    // Phần tử thứ i phải > phần tử thứ (i-1)
    int start;
    if (i == 1) {
        // Nếu đang điền phần tử đầu tiên → bắt đầu từ 1
        start = 1;
    } else {
        // Nếu đang điền phần tử thứ i (i > 1)
        // → Phải > phần tử trước đó: C[i] > C[i-1]
        // → Bắt đầu từ C[i-1] + 1
        start = C[i-1] + 1;
    }
    
    // Có thể viết gọn: int start = (i == 1) ? 1 : C[i-1] + 1;
    
    // ============================================================
    // TÍNH CẬN TRÊN (end) - QUAN TRỌNG!
    // ============================================================
    // Cận trên: j <= n - k + i
    // 
    // GIẢI THÍCH:
    // - Còn lại (k - i) phần tử cần chọn (từ vị trí i+1 đến k)
    // - Mỗi phần tử sau phải > phần tử trước
    // - Phần tử cuối cùng (C[k]) tối đa là n
    // - Để đảm bảo còn đủ chỗ: C[i] <= n - (k - i) = n - k + i
    // 
    // VÍ DỤ: n=5, k=3, i=1
    // - Còn 2 phần tử nữa cần chọn (i=2, i=3)
    // - C[1] tối đa = 5 - 3 + 1 = 3
    // - Vì nếu C[1] = 4, thì C[2] >= 5, C[3] >= 6 (vượt quá n=5)
    
    // ============================================================
    // VÒNG LẶP THỬ CÁC GIÁ TRỊ CHO C[i]
    // ============================================================
    for (j = start; j <= n - k + i; j++) {
        // BƯỚC 1: Gán giá trị j cho phần tử thứ i
        C[i] = j;
        
        // BƯỚC 2: Kiểm tra xem đã đủ k phần tử chưa
        if (i == k) {
            // Đã đủ k phần tử → In kết quả
            in();
        } else {
            // Chưa đủ k phần tử → Quay lui để chọn phần tử tiếp theo
            quaylui(i + 1);
        }
    }
    // Sau khi thử hết các giá trị j cho C[i], hàm sẽ kết thúc
    // và quay lại hàm gọi nó (quay lui)
}

// ============================================================
// HÀM MAIN
// ============================================================
int main() {
    // Đọc dữ liệu đầu vào
    cin >> n >> k;
    // n: Tổng số phần tử {1, 2, ..., n}
    // k: Số phần tử cần chọn
    
    // ============================================================
    // KHỞI TẠO QUAN TRỌNG: C[0] = 0
    // ============================================================
    // Tại sao cần C[0] = 0?
    // - Khi i = 1, công thức start = C[i-1] + 1 = C[0] + 1
    // - Nếu C[0] = 0 → start = 0 + 1 = 1 (đúng!)
    // - Nếu không khởi tạo C[0], giá trị rác có thể gây lỗi
    C[0] = 0;
    
    // Bắt đầu quay lui từ vị trí 1 (phần tử đầu tiên)
    quaylui(1);
    
    return 0;
}

/*
 * ============================================================
 * GIẢI THÍCH LOGIC:
 * ============================================================
 * 
 * 1. QUY TẮC SINH:
 *    - Tổ hợp là tập con k phần tử từ n phần tử
 *    - Thứ tự không quan trọng (khác hoán vị)
 *    - Dãy luôn tăng dần để tránh trùng lặp
 *    - Tổng số tổ hợp = C(n,k) = n! / (k! * (n-k)!)
 * 
 * 2. CẤU TRÚC ĐỆ QUY:
 *    - Chọn phần tử thứ i từ start đến n-k+i
 *    - Đảm bảo C[i] > C[i-1] (tăng dần)
 *    - Quay lui để chọn phần tử tiếp theo
 * 
 * 3. ĐIỀU KIỆN DỪNG:
 *    - Khi i == k: Đã chọn đủ k phần tử → In kết quả
 * 
 * 4. CÂY ĐỆ QUY (n=4, k=2):
 * 
 *                    quaylui(1)
 *              /        |        \
 *        C[1]=1      C[1]=2    C[1]=3
 *           |            |          |
 *      quaylui(2)   quaylui(2)  quaylui(2)
 *      /      \        /    \        |
 *  C[2]=2  C[2]=3  C[2]=3 C[2]=4  C[2]=4
 *    |        |      |      |        |
 *  in()     in()   in()   in()     in()
 *  1 2      1 3    2 3    2 4      3 4
 * 
 * ============================================================
 * CÁCH MỞ RỘNG:
 * ============================================================
 * 
 * Để thêm điều kiện (ví dụ: tổng các phần tử là số nguyên tố):
 * 
 * int sum = 0; // Biến toàn cục đếm tổng
 * 
 * bool isPrime(int num) {
 *     if (num < 2) return false;
 *     for (int i = 2; i * i <= num; i++) {
 *         if (num % i == 0) return false;
 *     }
 *     return true;
 * }
 * 
 * void quaylui(int i) {
 *     for (int j = start; j <= n - k + i; j++) {
 *         C[i] = j;
 *         sum += j;  // Cộng vào tổng
 *         
 *         if (i == k) {
 *             if (isPrime(sum)) {  // Kiểm tra điều kiện
 *                 in();
 *             }
 *         } else {
 *             quaylui(i + 1);
 *         }
 *         
 *         sum -= j;  // TRỪ LẠI (quay lui)
 *     }
 * }
 */

