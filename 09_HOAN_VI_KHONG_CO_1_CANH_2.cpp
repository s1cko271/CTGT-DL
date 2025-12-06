/*
 * ============================================================
 * ĐỀ BÀI: HOÁN VỊ KHÔNG CÓ SỐ 1 ĐỨNG CẠNH SỐ 2
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các hoán vị của n phần tử {1,2,...,n}
 * - ĐIỀU KIỆN: Không được có số 1 đứng cạnh số 2
 *              (tức là không có "1 2" hoặc "2 1")
 * 
 * VÍ DỤ:
 * Input: n = 4
 * Output:
 *   1 3 4 2    (1 và 2 không cạnh nhau)
 *   2 3 4 1    (1 và 2 không cạnh nhau)
 *   3 1 4 2    (1 và 2 không cạnh nhau)
 *   3 2 4 1    (1 và 2 không cạnh nhau)
 * 
 * KHÔNG IN:
 *   1 2 3 4    (1 và 2 cạnh nhau)
 *   2 1 3 4    (1 và 2 cạnh nhau)
 *   3 4 1 2    (1 và 2 cạnh nhau)
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE HOÁN VỊ: Giống hoán vị cơ bản
 *    - Dùng mảng A[] và B[]
 * 
 * 2. ĐIỀU KIỆN: Không cho 1 và 2 đứng cạnh nhau
 *    - Khi gán A[i] = j, phải kiểm tra:
 *      + Nếu j == 1: Kiểm tra A[i-1] có phải là 2 không
 *      + Nếu j == 2: Kiểm tra A[i-1] có phải là 1 không
 *    - Nếu vi phạm → continue (bỏ qua)
 * 
 * 3. VỊ TRÍ KIỂM TRA:
 *    - Kiểm tra NGAY SAU KHI GÁN A[i] = j
 *    - Chỉ kiểm tra khi i >= 2 (có vị trí trước đó)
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
    
    for (j = 1; j <= n; j++) {
        if (B[j] == 0) {
            // Gán giá trị
            A[i] = j;
            
            // KIỂM TRA ĐIỀU KIỆN: Không cho 1 và 2 đứng cạnh nhau
            bool valid = true;
            
            if (i >= 2) {
                // Nếu gán số 1, kiểm tra vị trí trước có phải số 2 không
                if (j == 1 && A[i-1] == 2) {
                    valid = false;
                }
                // Nếu gán số 2, kiểm tra vị trí trước có phải số 1 không
                if (j == 2 && A[i-1] == 1) {
                    valid = false;
                }
            }
            
            // CHỈ TIẾP TỤC nếu điều kiện hợp lệ
            if (valid) {
                B[j] = 1;
                
                if (i == n) {
                    in();
                } else {
                    quaylui(i + 1);
                }
                
                B[j] = 0;
            }
            // Nếu không hợp lệ → continue (tự động bỏ qua)
        }
    }
}

int main() {
    cin >> n;
    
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
 *         if (B[j] == 0) {
 *             A[i] = j;
 *             
 *             // Kiểm tra điều kiện: không cho 1 cạnh 2
 *             if (i >= 2 && ((j == 1 && A[i-1] == 2) || (j == 2 && A[i-1] == 1))) {
 *                 continue; // Vi phạm điều kiện → bỏ qua
 *             }
 *             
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
 * LƯU Ý: Điều kiện kiểm tra phải đặt SAU khi gán A[i] = j
 *        nhưng TRƯỚC khi đánh dấu B[j] = 1
 */

