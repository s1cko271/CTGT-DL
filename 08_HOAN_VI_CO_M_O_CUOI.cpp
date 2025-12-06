/*
 * ============================================================
 * ĐỀ BÀI: HOÁN VỊ CÓ M Ở CUỐI
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các hoán vị của n phần tử {1,2,...,n}
 * - ĐIỀU KIỆN: Phần tử cuối cùng PHẢI là số m
 * 
 * VÍ DỤ:
 * Input: n = 4, m = 2
 * Output:
 *   1 3 4 2    (cuối là 2)
 *   1 4 3 2    (cuối là 2)
 *   3 1 4 2    (cuối là 2)
 *   3 4 1 2    (cuối là 2)
 *   4 1 3 2    (cuối là 2)
 *   4 3 1 2    (cuối là 2)
 * 
 * KHÔNG IN:
 *   1 2 3 4    (cuối là 4, không phải 2)
 *   2 1 3 4    (cuối là 4, không phải 2)
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE HOÁN VỊ: Giống hoán vị cơ bản
 *    - Dùng mảng A[] và B[]
 *    - Logic đánh dấu và quay lui giống nhau
 * 
 * 2. ĐIỀU KIỆN: Vị trí cuối phải là m
 *    - Khi i == n (vị trí cuối), CHỈ cho phép j == m
 *    - Có 2 cách:
 *      CÁCH 1: Thêm điều kiện trong vòng for
 *      CÁCH 2: Ép sẵn A[n] = m trước khi đệ quy
 * 
 * 3. CÁCH ĐƠN GIẢN:
 *    - Trong vòng for, thêm điều kiện:
 *      if (i == n && j != m) continue;
 *    - Hoặc: if (!(i < n || j == m)) continue;
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[15], B[15], n, m;

void in() {
    for (int i = 1; i <= n; i++) {
        cout << A[i];
        if (i < n) cout << " ";
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    
    for (j = 1; j <= n; j++) {
        // KIỂM TRA ĐIỀU KIỆN: Số j chưa dùng VÀ điều kiện vị trí cuối
        if (B[j] == 0) {
            // ĐIỀU KIỆN ĐẶC BIỆT: Nếu đang ở vị trí cuối (i == n)
            // thì CHỈ cho phép j == m
            if (i == n && j != m) {
                continue; // Bỏ qua các giá trị khác m
            }
            
            // Gán giá trị
            A[i] = j;
            B[j] = 1;
            
            if (i == n) {
                // Đủ n vị trí → in kết quả
                // (Chắc chắn A[n] == m vì đã kiểm tra ở trên)
                in();
            } else {
                quaylui(i + 1);
            }
            
            // Quay lui: Bỏ đánh dấu
            B[j] = 0;
        }
    }
}

int main() {
    cin >> n >> m;
    
    // Khởi tạo mảng đánh dấu
    for (int i = 1; i <= n; i++) {
        B[i] = 0;
    }
    
    quaylui(1);
    return 0;
}

/*
 * ============================================================
 * CÁCH VIẾT GỌN HƠN:
 * ============================================================
 * 
 * void quaylui(int i) {
 *     for (int j = 1; j <= n; j++) {
 *         if (B[j] == 0 && (i < n || j == m)) {
 *             A[i] = j;
 *             B[j] = 1;
 *             if (i == n) {
 *                 in();
 *             } else {
 *                 quaylui(i + 1);
 *             }
 *             B[j] = 0;
 *         }
 *     }
 * }
 * 
 * GIẢI THÍCH ĐIỀU KIỆN: (i < n || j == m)
 * - Nếu i < n: Cho phép mọi j (chưa đến vị trí cuối)
 * - Nếu i == n: CHỈ cho phép j == m (đã đến vị trí cuối)
 */

