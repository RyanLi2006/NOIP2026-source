#include <bits/stdc++.h>
using namespace std;
//g++ bird.cpp -o bird -std=c++14 -Wall -O2

typedef long long ll;
const int N = 5005;
const int mod = 1e9 + 7;
int cid, T, n;
ll p;
int a[N], vis[N];

vector <int> mem;

ll ans = 0;

ll quickpow(ll base, ll power){
    ll res = 1;
    while(power){
        if(power & 1) res = res * base % mod;
        base = base * base % mod;
        power >>= 1;
    }
    return res%mod;
}

int all = 0;

void dfs(int t, ll sum){
    if(t == n){
        int cnt = 0;
        all = 0;
        for(int i=0; i<=n; i++) vis[i] = 0;
        for(int i=0; i<mem.size(); i++){ // check
            if(mem[i] != i+1 && mem[i] != a[i+1]){
                // cout<<"mem = "<<mem[i]<<", ai = "<<a;
                if(mem[i] && mem[mem[i]-1] == 0) return;
                cnt++;
            }
            if(!vis[mem[i]]) all++;
            vis[mem[i]] = 1;
            // vis[i+1] = 0;
        }
        // cout<<"cnt = "<<cnt<<'\n';
        // cout<<"all = "<<all<<'\n';
        if(cnt >= n) return;
        ans = (ans + quickpow(p, sum)) % mod;
        // for(int i : mem) cout<<i<<' ';
        // cout<<'\n';
        return;
    }
    for(int i=0; i<=n; i++){
        if(a[t+1] != 0 && i == 0) continue;
        // if(vis[i]) continue;
        // if(i == 0) vis[t+1] = 1;
        mem.push_back(i);
        dfs(t+1, sum+i);
        mem.pop_back();
    }
}

void solve(){
    ans = 0;
    dfs(0, 0);
    cout<<ans<<'\n';
}

void solveA(){

}

void solveB(){

}

void solveD(){

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin>>cid>>T;
    while(T--){
        cin>>n>>p;
        bool A = 1, B = 1, C = 1;
        for(int i=1; i<=n; i++){
            cin>>a[i];
            if(a[i] != i) A = 0;
            if(a[i] != 0) B = 0;
        }
        if(n <= 6){
            // for(int i=1; i<=n; i++) cout<<a[i]<<' ';
            // cout<<'\n';
            solve();
        }
        else if(cid==3 || A){
            solveA();
        }
        else if(cid==4 || cid==5 || cid==10 || cid==12 || cid==13 || cid==20 || cid==21 || B){
            solveB();
        }
    }
    return 0;
}