#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 100;
int c, t;
int a, b, op[N], cnt, k, ans;

void dfs(int x, int sum){
    if(x == cnt) {
        //cout << sum << " ";
        int p = a % k;
        int lll = ((p - 1) / sum + 1) * sum - p;
        ans = min(ans, (a + lll) * (b + lll) / __gcd(a + lll, b + lll));
        //cout << (a + lll) * (b + lll) / __gcd(a + lll, b + lll) << "\n";
        return ;
    }
    dfs(x + 1, sum * op[x + 1]);
    dfs(x + 1, sum);
}

signed main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;

    while(t--){
        cin >> a >> b;
        if(a < b) swap(a, b);
        k = a - b;
        if(k == 0){
            cout << a << "\n";
            continue;
        }
        cnt = 0, ans = (a * b) / __gcd(a, b);
        int kkk = k;
        for(int i = 2; i <= sqrt(k); i++){
            while(kkk % i == 0){
                op[++cnt] = i;
                kkk /= i;
                //cout << i << " ";
            }
        }
        //cout << kkk << "\n";
        op[++cnt] = kkk;
        if(k == 1){
            cout << a * b << "\n";
            continue;
        }
        dfs(0, 1);
        cout << ans << "\n";
    }

    return 0;
}