#include<bits/stdc++.h>
#define rep(a, b, c) for(int a=(b);a<=(c);a++)
#define rop(a, b, c) for(int a=(b);a>=(c);a--)
#define fi first
#define se second
#define SZ(a) (int)(a.size()-1)
using namespace std;
using ll=long long;
using ull=unsigned long long;

namespace MyCode{
    const int N=5005, P=1e9+7;
    ll a[N], p[N], b[N], c[N];
    int n;
    ll qp(ll a, ll b) {
        ll ans=1;
        for(;b;b>>=1) {
            if(b&1) ans=ans*a%P;
            a=a*a%P;
        } return ans;
    }
    ll dfs(int dep, int t) {
        if(dep>n) {
            // rep(i, 1, n) cout<<c[i]<<' ';
            // cout<<'\n';
            return 1;
        }
        ll f=0;
        bool flag=1;
        int mx=0, t_=t;
        rep(i, t+1, dep-1) {
            if(c[i]<=t_) flag=0;
            if(c[i]>=i&&c[i]!=a[i]) flag=0;
            else if(c[i]>=i) t_=i;
            if(c[i]>=i) mx=max(mx, i);
        }
        if(a[dep]==0&&flag) {
            b[dep]=0;
            c[dep]=0;
            (f+=p[0]*dfs(dep+1, dep))%=P;
        }
        rep(i, 1, n) {
            if(i>=mx&&i>t) {
                b[dep]=i;
                c[dep]=i;
                (f+=p[i]*dfs(dep+1, t))%=P;

            } else if(a[dep]==i&&flag) {
                b[dep]=0;
                c[dep]=i;
                (f+=p[i]*dfs(dep+1, dep))%=P;

            }
        }
        
        return f;
    }
    void Main(){
        cin>>n>>p[1];
        p[0]=1;
        rep(i, 2, n+1) p[i]=p[i-1]*p[1]%P;
        rep(i, 1, n) cin>>a[i];
        cout<<dfs(1, 0)<<'\n';
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T=1, o=0;
    cin>>o>>T;
    // MyCode::init();
    while(T--) MyCode::Main();
    return 0;
}