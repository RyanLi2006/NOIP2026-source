#include <bits/stdc++.h>
#define int long long
using namespace std;

vector<pair<int, int>> op;
unordered_set<int> can;
int is_prime[100005];
vector<int> ps;

void init(){
    for (int i = 2; i <= 100000; i++){
        if (!is_prime[i])
            for (int j = i * 2; j <= 100000; j += i)
                is_prime[j] = true;
    }
    for (int i = 2; i <= 100000; i++)
        if (!is_prime[i])
            ps.push_back(i);
}

void dfs(int x){
    if (can.find(x) != can.end())
        return;
    can.insert(x);
    for (int i = 0; i < op.size(); i++){
        int c = op[i].second;
        if (c == 0)
            continue;
        op[i].second = c - 1;
        dfs(x * op[i].first);
        op[i].second = c;
    }
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    init();
    int c, t;
    cin >> c >> t;
    while (t--){
        int a, b;
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        if (a == b){
            cout << a << endl;
            continue;
        }
        op.clear(), can.clear();
        int x = b - a, ans = 1e18;
        for (int k: ps){
            int cnt = 0;
            while (x % k == 0)
                cnt++, x /= k;
            if (cnt)
                op.push_back({k, cnt});
        }
        if (x != 1)
            op.push_back({x, 1});
        dfs(1);
        for (int i : can){
            int p = a / i + (bool)(a % i), q = p * i - a;
            ans = min(ans, (a + q) * (b + q) / i);

        }
        cout << ans << endl;
    }
    return 0;
}
