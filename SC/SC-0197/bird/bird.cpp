#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> PII;
const int N = 5e3 + 5, mod = 1e9+7;

ll ans = 0, n, p, a[N], t[N];

ll ksm(ll n, ll m){
    ll ans = 1 %mod;
    for(;m;m>>=1,n=n*n%mod)
        if(m & 1)
            ans = ans * n %mod;
    return ans;
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int c, T; cin>>c>>T;
    while(T --){
        cin>>n>>p;
        for(int i=1;i<=n;i++){cin>>a[i];}
        if(n == 1){
            if(a[1] != 1){
                cout<<(ksm(p, a[1]) + ksm(p, 1)) %mod<<"\n";
            }
            else{cout<<ksm(p, 1)<<"\n";}
        }
        if(n == 2){
            vector<int> t(n + 1, 0);
            for(int i=1;i<=n;i++){t[i] = a[i];}
            set<vector<int>> se; se.insert(t);
            vector<int> b = t;
            t[1] = 1; se.insert(t);
            t[2] = 1; se.insert(t);
            t = b;
            t[2] = 2; se.insert(t);
            t[1] = 2; se.insert(t);
            ll ans = 0;
            for(auto v : se){
                ll res = 1;
                for(int i=1;i<=n;i++){(res = res * ksm(p, v[i])) %= mod;}
                (ans += res) %= mod;
            }
            cout<<ans<<"\n";
        }
        if(n == 3){
            vector<int> t(n + 1, 0);
            for(int i=1;i<=n;i++){t[i] = a[i];}
            set<vector<int>> se; se.insert(t);
            vector<int> b = t;
            t[1] = 1; se.insert(t);
            t[2] = 1; se.insert(t);
            t[3] = 1; se.insert(t);
            t = b;
            t[2] = 2; se.insert(t);
            t[1] = 2; se.insert(t);
            t = b;
            t[2] = 2; t[3] = 2; se.insert(t);
            t[1] = 2; se.insert(t);
            t = b;
            t[3] = 3; se.insert(t);
            t[2] = 3; se.insert(t);
            t[1] = 3; se.insert(t);
            t = b;
            t[1] = 1; t[2] = 2; t[3] = 3; se.insert(t);
            t[1] = 2; t[2] = 2; t[3] = 3; se.insert(t);
            t[1] = 1; t[2] = 1; t[3] = 2; se.insert(t);
            t[1] = 2; t[2] = 2; t[3] = 1; se.insert(t);
            t[1] = 3; t[2] = 2; t[3] = 2; se.insert(t);
            t[1] = 1; t[2] = 2; t[3] = 2; se.insert(t);
            t = b;
            {
                t[3] = 3;
                t[1] = 1; se.insert(t);
                t[2] = 1; se.insert(t);
                t = b;
                t[3] = 3;
                t[2] = 2; se.insert(t);
                t[1] = 2; se.insert(t);
                t = b;
            }
            {
                t[2] = 2;
                t[1] = 1; se.insert(t);
                t[3] = 1; se.insert(t);
                t = b;
                t[2] = 2;
                t[3] = 3; se.insert(t);
                t[1] = 3; se.insert(t);
                t = b;
            }
            {
                t[1] = 1;
                t[2] = 2; se.insert(t);
                t[3] = 2; se.insert(t);
                t = b;
                t[1] = 1;
                t[3] = 3; se.insert(t);
                t[2] = 3; se.insert(t);
            }
            ll ans = 0;
            for(auto v : se){
                ll res = 1;
                for(int i=1;i<=n;i++){(res = res * ksm(p, v[i])) %= mod;}
                (ans += res) %= mod;
            }//wo mei zhao le , zai jian OI , afo le, ccf gei wo 4 points ba
            cout<<ans<<"\n";
        }
    }
    return 0;
}