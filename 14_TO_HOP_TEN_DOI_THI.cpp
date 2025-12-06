/*
 * ============================================================
 * ĐỀ BÀI: TỔ HỢP TÊN ĐỘI THI
 * ============================================================
 * 
 * YÊU CẦU:
 * - Cho n tên đội thi (có thể trùng lặp)
 * - Liệt kê tất cả các tổ hợp chập k từ các tên đội (không trùng)
 * - In theo thứ tự từ điển
 * 
 * VÍ DỤ:
 * Input:
 *   5 3
 *   Barca Real Barca PSG Barca
 * 
 * Output:
 *   Barca PSG Real
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int n, k;
vector<string> uniqueNames; // Danh sách tên đã loại bỏ trùng
int C[30]; // C[i]: chỉ số của tên thứ i trong tổ hợp

void in() {
    for (int i = 1; i <= k; i++) {
        cout << uniqueNames[C[i] - 1];
        if (i < k) cout << " ";
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    
    int start = (i == 1) ? 1 : C[i-1] + 1;
    int end = uniqueNames.size() - k + i;
    
    for (j = start; j <= end; j++) {
        C[i] = j;
        
        if (i == k) {
            in();
        } else {
            quaylui(i + 1);
        }
    }
}

int main() {
    cin >> n >> k;
    
    // Đọc n tên
    vector<string> names(n);
    for (int i = 0; i < n; i++) {
        cin >> names[i];
    }
    
    // Loại bỏ trùng lặp bằng set
    set<string> s;
    for (string name : names) {
        s.insert(name);
    }
    
    // Chuyển set sang vector và sắp xếp
    for (string name : s) {
        uniqueNames.push_back(name);
    }
    sort(uniqueNames.begin(), uniqueNames.end());
    
    C[0] = 0;
    quaylui(1);
    
    return 0;
}

