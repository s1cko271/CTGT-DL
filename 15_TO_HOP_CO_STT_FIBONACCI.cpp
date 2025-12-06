/*
 * ============================================================
 * ĐỀ BÀI: TỔ HỢP CÓ STT FIBONACCI
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các tổ hợp chập k của n phần tử {1,2,...,n}
 * - CHỈ IN các tổ hợp có số thứ tự là số Fibonacci
 * 
 * VÍ DỤ:
 * Dãy Fibonacci: 1, 1, 2, 3, 5, 8, 13, 21, ...
 * 
 * Input: n = 5, k = 3
 * STT 1: 1 2 3    ← IN (1 là Fibonacci)
 * STT 2: 1 2 4    ← IN (2 là Fibonacci)
 * STT 3: 1 2 5    ← IN (3 là Fibonacci)
 * STT 5: 1 3 5    ← IN (5 là Fibonacci)
 * STT 8: 2 3 5    ← IN (8 là Fibonacci)
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

// ============================================================
// BIẾN TOÀN CỤC
// ============================================================
int C[30], n, k;
// C[i]: Lưu phần tử thứ i của tổ hợp (1-based)
// n: Tổng số phần tử {1, 2, ..., n}
// k: Số phần tử cần chọn (độ dài tổ hợp)

int stt = 0; 
// stt: Biến đếm số thứ tự của tổ hợp
// Mỗi khi sinh xong một tổ hợp, stt sẽ tăng lên 1
// QUAN TRỌNG: Phải là biến toàn cục để giữ giá trị qua các lần gọi đệ quy

// ============================================================
// HÀM KIỂM TRA FIBONACCI
// ============================================================
// Hàm kiểm tra số num có phải là số Fibonacci không
// Dãy Fibonacci: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
// Công thức: F(0)=0, F(1)=1, F(n)=F(n-1)+F(n-2)
bool isFibonacci(int num) {
    // Trường hợp đặc biệt: số <= 0 không phải Fibonacci
    if (num <= 0) return false;
    
    // Trường hợp đặc biệt: số 1 là Fibonacci (xuất hiện 2 lần trong dãy)
    if (num == 1) return true;
    
    // Sinh dãy Fibonacci: a và b là 2 số Fibonacci liên tiếp
    int a = 0;  // F(0) = 0
    int b = 1;  // F(1) = 1
    
    // Sinh các số Fibonacci tiếp theo cho đến khi b >= num
    while (b < num) {
        int temp = b;    // Lưu giá trị b hiện tại
        b = a + b;       // Tính số Fibonacci tiếp theo: F(n) = F(n-1) + F(n-2)
        a = temp;        // Cập nhật a = b cũ
    }
    
    // Sau vòng while, b sẽ >= num
    // Nếu b == num thì num là số Fibonacci
    // Nếu b > num thì num không phải số Fibonacci
    return b == num;
}

// ============================================================
// HÀM IN KẾT QUẢ
// ============================================================
void in() {
    // BƯỚC 1: Tăng số thứ tự
    // Mỗi khi hàm in() được gọi, nghĩa là đã sinh xong 1 tổ hợp
    stt++;
    
    // BƯỚC 2: Kiểm tra số thứ tự có phải Fibonacci không
    if (isFibonacci(stt)) {
        // Nếu stt là Fibonacci → IN tổ hợp này
        
        // In số thứ tự
        cout << stt << ": ";
        
        // In các phần tử của tổ hợp
        for (int i = 1; i <= k; i++) {
            cout << C[i];           // In phần tử thứ i
            if (i < k) cout << " "; // In dấu cách (trừ phần tử cuối)
        }
        cout << endl;
    }
    // Nếu stt không phải Fibonacci → KHÔNG IN (bỏ qua tổ hợp này)
}

// ============================================================
// HÀM QUAY LUI SINH TỔ HỢP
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
        // BƯỚC 1: Gán giá trị cho phần tử thứ i
        C[i] = j;
        
        // BƯỚC 2: Kiểm tra xem đã đủ k phần tử chưa
        if (i == k) {
            // Đã đủ k phần tử → Gọi hàm in() để kiểm tra và in (nếu cần)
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
 * VÍ DỤ CHẠY TỪNG BƯỚC (n=5, k=3):
 * ============================================================
 * 
 * quaylui(1):
 *   start = 1, end = 5-3+1 = 3
 *   j = 1: C[1] = 1
 *     → quaylui(2)
 *       start = C[1]+1 = 2, end = 5-3+2 = 4
 *       j = 2: C[2] = 2
 *         → quaylui(3)
 *           start = C[2]+1 = 3, end = 5-3+3 = 5
 *           j = 3: C[3] = 3
 *             → i == k → in() → stt = 1 → isFibonacci(1) = true → IN "1: 1 2 3"
 *           j = 4: C[3] = 4
 *             → in() → stt = 2 → isFibonacci(2) = true → IN "2: 1 2 4"
 *           j = 5: C[3] = 5
 *             → in() → stt = 3 → isFibonacci(3) = true → IN "3: 1 2 5"
 *       j = 3: C[2] = 3
 *         → quaylui(3)
 *           start = 4, end = 5
 *           j = 4: C[3] = 4 → in() → stt = 4 → isFibonacci(4) = false → KHÔNG IN
 *           j = 5: C[3] = 5 → in() → stt = 5 → isFibonacci(5) = true → IN "5: 1 3 5"
 *       ...
 *   j = 2: C[1] = 2
 *     → quaylui(2) ...
 *   j = 3: C[1] = 3
 *     → quaylui(2) ...
 */

