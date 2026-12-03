#include<iostream>
using namespace std;
#define int long long

const int mod=1e9+7;

int a[5001],tri[5001];

int qpow(int x,int t){
    int ans=1;
    while(t){
        if(t&1)ans=ans*x%mod;
        x=x*x%mod;
        t>>=1;
    }
    return ans;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p,ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c==3){
            for(int i=1;i<=n;i++){
                tri[i]=tri[i-1]+i;
            }
            ans=qpow(p,tri[n]);
            for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    for(int r=n;r>=i;r--){
                        if(l==r)continue;
                        ans+=qpow(p,tri[n]+tri[i-l]-tri[r-i]);
                        ans%=mod;
                    }
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
