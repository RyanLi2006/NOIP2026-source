#include<bits/stdc++.h>
#define rep(i,j,k) for(int i = (j);i<=(k);i++)
#define int long long
using namespace std;
const int N = 20;
const int mod = 1e9+7;
int c,T;
int n,p;
int a[N];
int ans;
int ne[N];
bool vis[N];
int qp(int a,int b){
    int ans = 1;
    for(;b;b>>=1){
        if(b&1) ans = ans*a%mod;
        a = a*a%mod;
    }
    return ans;
}
void dg(int x){
    if(x==n+1){
        rep(i,1,n){
            if(vis[i]) continue;
            if(ne[i-1]>ne[i]&&ne[i+1]>ne[i]) return ;
        }
        int sum = 0;
        rep(i,1,n) sum+=ne[i];
        bool flag = false;
        rep(i,1,n){
            if(a[i]!=ne[i]){
                flag = true;
                break;
            }
        }
        if(flag) ans = (ans+qp(p,sum))%mod;
        return ;
    }
    rep(i,1,n){
        ne[x] = i;
        dg(x+1);
    }
    if(a[x]==0){
        ne[x] = a[x];
        vis[x] = 1;
        dg(x+1);
        vis[x] = 0;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0); cout.tie(0);
    ios::sync_with_stdio(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> p;
        ans = 0;
        rep(i,1,n) cin >> a[i];
        dg(1);
        int sum = 0;
        rep(i,1,n) sum+=a[i];
        ans = (ans+qp(p,sum))%mod;
        cout << ans << "\n";
    }
    return 0;
}