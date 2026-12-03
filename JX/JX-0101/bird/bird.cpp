#include <bits/stdc++.h>
#define int long long
#define FLE(s) freopen(s".in", "r", stdin);freopen(s".out", "w", stdout);
using namespace std;
const int N = 5005, Mod = 1e9 + 7;
int cas, T;
int n, p, ans;
int a[N];
map<vector<int>, int> mp;

inline int ksm(int a, int b){
    int ans = 1;
    while(b){
        if(b&1) ans = ans * a % Mod;
        a = a * a % Mod; b >>= 1;
    }return ans;
}

inline void getb(vector<int> ll, vector<int> b, int now, int s, int ct){
    for(int i = 0;i <= ll[now] - ll[now - 1];i++){
        int ns = s;
        if(i){
            int c = ll[now - 1] + i;
            for(int j = ll[now - 1] + 1;j <= ll[now];j++){
                b[j] = c;
                ns += c;
            }
        }else{
            for(int j = ll[now - 1] + 1;j <= ll[now];j++){
                b[j] = a[j];
                ns += b[j];
            }
        }
        if(now == ct){
            mp[b]++;
            if(mp[b] == 1) ans = (ans + ksm(p, ns)) % Mod;
        }
        else getb(ll, b, now + 1, ns, ct);
    }
}

inline void solve(){
    cin>> n>> p;
    ans = 0; mp.clear();
    for(int i = 1;i <= n;i++){
        cin>> a[i];
    }
    int mxmk = (1 << n) - 1;
    vector<int> b(n + 1, 0);
    for(int mk = 0;mk <= mxmk;mk++){
        vector<int> ll;
        ll.push_back(0);
        mk |= 1 << (n - 1);
        for(int i = 0;i < n;i++){
            if(mk >> i & 1)ll.push_back(i + 1);
        }
        getb(ll, b, 1, 0, ll.size() - 1);
    }
    cout<< ans<< '\n';
}

signed main(){
    FLE("bird");
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>> cas>> T;
    while(T--) solve();
    return 0;
}
