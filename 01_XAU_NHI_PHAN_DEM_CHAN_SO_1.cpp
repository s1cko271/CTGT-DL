/*
 * ============================================================
 * ĐỀ BÀI: XÂU NHỊ PHÂN CÓ SỐ LƯỢNG BIT 1 LÀ SỐ CHẴN
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các xâu nhị phân độ dài n (chỉ gồm 0 và 1)
 * - CHỈ IN các xâu có số lượng bit 1 là số chẵn
 * 
 * VÍ DỤ:
 * Input: n = 3
 * Output:
 *   0 0 0    (0 bit 1 → chẵn)
 *   0 1 1    (2 bit 1 → chẵn)
 *   1 0 1    (2 bit 1 → chẵn)
 *   1 1 0    (2 bit 1 → chẵn)
 * 
 * KHÔNG IN:
 *   0 0 1    (1 bit 1 → lẻ)
 *   0 1 0    (1 bit 1 → lẻ)
 *   1 0 0    (1 bit 1 → lẻ)
 *   1 1 1    (3 bit 1 → lẻ)
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE GỐC: Xâu nhị phân
 *    - Mỗi vị trí i có 2 lựa chọn: 0 hoặc 1
 *    - Dùng đệ quy Try(i) để thử từng giá trị
 * 
 * 2. ĐIỀU KIỆN: Số lượng bit 1 phải chẵn
 *    - Có 2 cách:
 *      CÁCH 1: Đếm số bit 1 khi đã đủ n vị trí (i == n)
 *      CÁCH 2: Dùng biến đếm cnt1, tăng khi gán 1, giảm khi quay lui
 * 
 * 3. VỊ TRÍ KIỂM TRA:
 *    - Kiểm tra NGAY TRƯỚC KHI IN (khi i == n)
 *    - Đếm số bit 1 trong mảng A[1..n]
 *    - Nếu cnt % 2 == 0 thì mới in
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[30], n; // A[i] là giá trị tại vị trí i

// Hàm in kết quả
void in() {
    for (int i = 1; i <= n; i++) {
        cout << A[i];
        if (i < n) cout << " ";
    }
    cout << endl;
}

// Hàm quay lui sinh xâu nhị phân
void quaylui(int i) {
    int j;
    
    // Thử lần lượt 0 và 1 cho vị trí A[i]
    for (j = 0; j <= 1; j++) {
        // BƯỚC 1: Gán giá trị cho vị trí i
        A[i] = j;
        
        // BƯỚC 2: Kiểm tra xem đã đủ n vị trí chưa
        if (i == n) {
            // Đã đủ n vị trí → kiểm tra điều kiện trước khi in
            int cnt1 = 0;
            for (int k = 1; k <= n; k++) {
                if (A[k] == 1) cnt1++; // Đếm số bit 1
            }
            
            // CHỈ IN nếu số lượng bit 1 là số chẵn
            if (cnt1 % 2 == 0) {
                in();
            }
        } else {
            // Chưa đủ → quay lui cho vị trí tiếp theo
            quaylui(i + 1);
        }
    }
}

int main() {
    cin >> n;
    quaylui(1); // Bắt đầu từ vị trí 1
    return 0;
}

/*
 * ============================================================
 * CÁCH TỐI ƯU HƠN (Dùng biến đếm cnt1):
 * ============================================================
 * 
 * int cnt1 = 0; // Biến toàn cục đếm số bit 1
 * 
 * void quaylui(int i) {
 *     for (int j = 0; j <= 1; j++) {
 *         A[i] = j;
 *         
 *         // Cập nhật biến đếm
 *         if (j == 1) cnt1++;
 *         
 *         if (i == n) {
 *             // Kiểm tra điều kiện
 *             if (cnt1 % 2 == 0) in();
 *         } else {
 *             quaylui(i + 1);
 *         }
 *         
 *         // QUAY LUI: Khôi phục biến đếm
 *         if (j == 1) cnt1--;
 *     }
 * }
 * 
 * LỢI ÍCH: Không cần duyệt lại mảng để đếm
 */

