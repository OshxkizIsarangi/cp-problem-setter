#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int N = 1e5+5;

vector<int> adj[N];
int a[N];

// dp[u][0] = ผลรวมคะแนนสูงสุดใน subtree u หาก "ไม่เชิญ" พนักงาน u
// dp[u][1] = ผลรวมคะแนนสูงสุดใน subtree u หาก "เชิญ" พนักงาน u
long long dp[N][2];

void dfs(int u, int parent) {
    dp[u][0] = 0;          // ถ้าไม่เลือก u คะแนนเริ่มต้นคือ 0
    dp[u][1] = a[u];     // ถ้าเลือก u คะแนนเริ่มต้นคือคะแนนของ u เอง

    for (int v : adj[u]) {
        if (v == parent) continue; // ป้องกันการวิ่งกลับไปหา parent
        
        // ลงไปคำนวณลูกก่อน (Post-order traversal)
        dfs(v, u);
        
        // Transition (การเปลี่ยนสถานะ)
        // 1. ถ้าไม่เชิญ u: ลูก v จะถูกเชิญหรือไม่ถูกเชิญก็ได้ เราก็เลือกทางที่คะแนนเยอะกว่า
        dp[u][0] += max(dp[v][0], dp[v][1]);
        
        // 2. ถ้าเชิญ u: ลูก v "ห้าม" ถูกเชิญเด็ดขาด
        dp[u][1] += dp[v][0];
    }
}

int main() {
    // ปรับให้ cin/cout ทำงานได้เร็วขึ้น
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // เริ่มต้น DFS จากโหนดที่ 1 โดยให้ parent เป็น 0 (ไม่มี parent)
    dfs(1, -1);

    // คำตอบคือค่าที่มากที่สุดระหว่างการ "เชิญ" หรือ "ไม่เชิญ" โหนดที่ 1 (Root)
    cout << max(dp[1][0], dp[1][1]) << "\n";

    return 0;
}