#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=5010;
int c,t;
int n,q;
int a[N];
bool vis[N];
bool g[N][N];
int ksm(int a,int b){
    int u=1;
    while(b){
        if(b&1){
            u*=a;
            u%=mod;
        }
        b>>=1;
        a*=a;
        a%=mod;
    }return u;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        memset(0,b,sizeof vis);
        memset(0,g,sizeof g);
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            g[i][a[i]]=1;
        }
    }
    return 0;
}