#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T;
const int N=5005, P=1e9+7;
int n, p;
int a[N];
map<string, bool> mp;
int qpow(int base, int exp){
    int ret = 1;
    while(exp){
        if(exp & 1) ret = ret * base %P;
        base = base * base %P;
        exp >>= 1;
    }
    return ret;
}
void doforce(){
    mp.clear();
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    string s = ""; for(int i = 1; i <= n;i++) s = s+char('0'+a[i]);
    queue<string> q;
    q.push(s);mp[s] = true;
    while(q.size()){
        string cur = q.front();q.pop();
        for(int l = 0; l < n; l++)
        for(int r = l; r < n; r++)
        for(int x = l+1; x <= r+1; x++){
            string nxt = "";
            for(int i = 0; i < l; i++) nxt = nxt + cur[i];
            for(int i = l; i <= r; i++) nxt = nxt + char('0'+x);
            for(int i = r+1; i < n; i++) nxt = nxt + cur[i];
            if(mp.find(nxt) == mp.end()) mp[nxt] = true, q.push(nxt);
        }
    }
    int ans = 0;
    for(auto it: mp){
        string t = it.first;
        int s = 0;
        for(int i = 0; i < n; i++) s += t[i] - '0';
//        cout << t << ' ' << s << '\n'; ///
        ans = (ans + qpow(p, s)) %P;
    }
    cout << ans << '\n';
//    cout << "\n\n"; ///
}
void force(){ while(T--) doforce(); }
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out","w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> T;
    force();
    return 0;
}
