#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5,mod=1e9+7;

int c,T,n,p,a[maxn],ans;

int kpow(int x,int y){
    int res=1;
    while(y){
        if(y&1){
            res*=x;
            res%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
    return res;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        for(int i=n;i<=n*n;i++){
            ans+=kpow(p,i);
            ans%=mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
