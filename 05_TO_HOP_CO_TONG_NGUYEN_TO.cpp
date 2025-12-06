/*
 * ============================================================
 * ĐỀ BÀI: TỔ HỢP CÓ TỔNG LÀ SỐ NGUYÊN TỐ
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các tổ hợp chập k của n phần tử {1,2,...,n}
 * - CHỈ IN các tổ hợp có tổng các phần tử là số nguyên tố
 * 
 * VÍ DỤ:
 * Input: n = 5, k = 3
 * Output:
 *   1 2 4    (tổng = 7 → nguyên tố)
 *   1 3 3    (không hợp lệ vì 3 trùng)
 *   1 4 2    (tổng = 7 → nguyên tố, nhưng trùng với 1 2 4)
 *   2 3 4    (tổng = 9 → không nguyên tố)
 *   1 2 2    (tổng = 5 → nguyên tố, nhưng 2 trùng)
 * 
 * LƯU Ý: Tổ hợp phải tăng dần và không trùng lặp
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE TỔ HỢP:
 *    - Chọn k phần tử từ {1,2,...,n}
 *    - Dãy phải tăng dần: C[i] > C[i-1]
 *    - Cận trên: j <= n - k + i (đảm bảo còn đủ chỗ)
 * 
 * 2. ĐIỀU KIỆN: Tổng là số nguyên tố
 *    - Dùng biến sum để lưu tổng hiện tại
 *    - Mỗi khi chọn C[i] = j, cộng j vào sum
 *    - Khi đủ k phần tử (i == k), kiểm tra sum có phải nguyên tố không
 * 
 * 3. QUAY LUI:
 *    - Sau khi đệ quy xong, phải TRỪ j khỏi sum để khôi phục
 *    - Đây là điểm QUAN TRỌNG nhất!
 * 
 * 4. HÀM KIỂM TRA NGUYÊN TỐ:
 *    - Số nguyên tố: chỉ chia hết cho 1 và chính nó
 *    - Kiểm tra từ 2 đến sqrt(n)
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int C[30], n, k;
int sum = 0; // Biến lưu tổng hiện tại

// Hàm kiểm tra số nguyên tố
bool isPrime(int num) {
    if (num < 2) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    
    // Kiểm tra từ 3 đến sqrt(num)
    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) return false;
    }
    return true;
}

void in() {
    for (int i = 1; i <= k; i++) {
        cout << C[i];
        if (i < k) cout << " ";
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    
    // Cận dưới: C[i] phải > C[i-1] để đảm bảo tăng dần
    // Cận trên: j <= n - k + i để đảm bảo còn đủ chỗ cho k-i phần tử còn lại
    int start = (i == 1) ? 1 : C[i-1] + 1;
    
    for (j = start; j <= n - k + i; j++) {
        // BƯỚC 1: Gán giá trị
        C[i] = j;
        
        // BƯỚC 2: CẬP NHẬT TỔNG (trước khi đệ quy)
        sum += j;
        
        if (i == k) {
            // Đủ k phần tử → kiểm tra tổng có phải nguyên tố không
            if (isPrime(sum)) {
                in();
            }
        } else {
            // Chưa đủ → quay lui tiếp
            quaylui(i + 1);
        }
        
        // BƯỚC 3: QUAY LUI - Khôi phục tổng (SAU khi đệ quy xong)
        sum -= j; // QUAN TRỌNG: Phải trừ lại để thử giá trị khác
    }
}

int main() {
    cin >> n >> k;
    C[0] = 0; // QUAN TRỌNG: Khởi tạo để công thức start = C[i-1] + 1 hoạt động đúng
    quaylui(1);
    return 0;
}

/*
 * ============================================================
 * LƯU Ý QUAN TRỌNG:
 * ============================================================
 * 
 * 1. KHÔNG QUÊN khôi phục sum:
 *    - Nếu quên dòng "sum -= j", tổng sẽ bị cộng dồn sai
 *    - Kết quả sẽ sai hoàn toàn
 * 
 * 2. Cận trên n - k + i:
 *    - Đảm bảo còn đủ chỗ cho (k-i) phần tử còn lại
 *    - Ví dụ: n=5, k=3, i=1 → j <= 5-3+1 = 3 (đúng, vì còn 2 vị trí nữa)
 * 
 * 3. Khởi tạo C[0] = 0:
 *    - Cần thiết khi i=1, công thức start = C[0] + 1 = 1
 */

