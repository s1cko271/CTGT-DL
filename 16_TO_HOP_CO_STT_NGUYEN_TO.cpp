/*
 * ============================================================
 * ĐỀ BÀI: TỔ HỢP CÓ STT NGUYÊN TỐ
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các tổ hợp chập k của n phần tử {1,2,...,n}
 * - CHỈ IN các tổ hợp có số thứ tự là số nguyên tố
 * 
 * VÍ DỤ:
 * Input: n = 5, k = 3
 * STT 2: 1 2 4    ← IN (2 là nguyên tố)
 * STT 3: 1 2 5    ← IN (3 là nguyên tố)
 * STT 5: 1 3 5    ← IN (5 là nguyên tố)
 * STT 7: 2 3 4    ← IN (7 là nguyên tố)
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
// HÀM KIỂM TRA SỐ NGUYÊN TỐ
// ============================================================
// Hàm kiểm tra số num có phải là số nguyên tố không
// Số nguyên tố: Chỉ chia hết cho 1 và chính nó
// Ví dụ: 2, 3, 5, 7, 11, 13, 17, 19, 23, ...
bool isPrime(int num) {
    // Trường hợp đặc biệt: Số < 2 không phải nguyên tố
    if (num < 2) return false;
    
    // Trường hợp đặc biệt: Số 2 là số nguyên tố chẵn duy nhất
    if (num == 2) return true;
    
    // Trường hợp đặc biệt: Số chẵn > 2 không phải nguyên tố
    // (vì chia hết cho 2)
    if (num % 2 == 0) return false;
    
    // Kiểm tra các số lẻ từ 3 đến sqrt(num)
    // Tại sao chỉ kiểm tra đến sqrt(num)?
    // - Nếu num có ước > sqrt(num), thì cũng có ước < sqrt(num)
    // - Ví dụ: num = 100, sqrt(100) = 10
    //   Nếu có ước 20 (> 10), thì cũng có ước 5 (< 10) vì 20 * 5 = 100
    // - Vậy chỉ cần kiểm tra đến sqrt(num) là đủ
    for (int i = 3; i * i <= num; i += 2) {
        // i += 2: Chỉ kiểm tra số lẻ (vì số chẵn đã loại bỏ ở trên)
        // i * i <= num: Tương đương i <= sqrt(num) (tránh dùng sqrt())
        
        if (num % i == 0) {
            // Nếu num chia hết cho i → num không phải nguyên tố
            return false;
        }
    }
    
    // Nếu không tìm thấy ước nào → num là số nguyên tố
    return true;
}

// ============================================================
// HÀM IN KẾT QUẢ
// ============================================================
void in() {
    // BƯỚC 1: Tăng số thứ tự
    // Mỗi khi hàm in() được gọi, nghĩa là đã sinh xong 1 tổ hợp
    stt++;
    
    // BƯỚC 2: Kiểm tra số thứ tự có phải nguyên tố không
    if (isPrime(stt)) {
        // Nếu stt là nguyên tố → IN tổ hợp này
        
        // In số thứ tự
        cout << stt << ": ";
        
        // In các phần tử của tổ hợp
        for (int i = 1; i <= k; i++) {
            cout << C[i];           // In phần tử thứ i
            if (i < k) cout << " "; // In dấu cách (trừ phần tử cuối)
        }
        cout << endl;
    }
    // Nếu stt không phải nguyên tố → KHÔNG IN (bỏ qua tổ hợp này)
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
 *             → i == k → in() → stt = 1 → isPrime(1) = false → KHÔNG IN
 *           j = 4: C[3] = 4
 *             → in() → stt = 2 → isPrime(2) = true → IN "2: 1 2 4"
 *           j = 5: C[3] = 5
 *             → in() → stt = 3 → isPrime(3) = true → IN "3: 1 2 5"
 *       j = 3: C[2] = 3
 *         → quaylui(3)
 *           start = 4, end = 5
 *           j = 4: C[3] = 4 → in() → stt = 4 → isPrime(4) = false → KHÔNG IN
 *           j = 5: C[3] = 5 → in() → stt = 5 → isPrime(5) = true → IN "5: 1 3 5"
 *       ...
 *   j = 2: C[1] = 2
 *     → quaylui(2) ...
 *   j = 3: C[1] = 3
 *     → quaylui(2) ...
 * 
 * ============================================================
 * SO SÁNH VỚI BÀI 15 (STT FIBONACCI):
 * ============================================================
 * 
 * - CẤU TRÚC GIỐNG NHAU 100%:
 *   + Cùng template tổ hợp
 *   + Cùng biến stt đếm số thứ tự
 *   + Cùng hàm in() kiểm tra điều kiện
 * 
 * - CHỈ KHÁC HÀM KIỂM TRA:
 *   + Bài 15: isFibonacci(stt)
 *   + Bài 16: isPrime(stt)
 * 
 * → Nếu đã hiểu bài 15, bài 16 chỉ cần thay hàm kiểm tra!
 */

