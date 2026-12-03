#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5005
int a[N],b[N];
const int mod=1e9+7;
ll f_pow(ll a,ll b){
    if(!b){
        return 1;
    }
    ll res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;++i){
            cin>>a[i];b[i]+=a[i];
        }
        if(n==1){
            if(a[1]==0){
                cout<<(f_pow(1ll*p,0ll)+f_pow(1ll*p,1ll))%mod<<'\n';
            }else{
                cout<<f_pow(1ll*p,1ll)%mod<<'\n';
            }
        }else if(n==2){
            if(a[1]==0&&a[2]==0){
                //0 1 2 2 3 4
                ll ans=0;
                ans=f_pow(p,0)+f_pow(p,1)+f_pow(p,2)+f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else if(a[1]==0&&a[2]==1){
                ll ans=0;
                ans=f_pow(p,1)+f_pow(p,2)+f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else if(a[1]==0&&a[2]==2){
                ll ans=0;
                ans=f_pow(p,2)+f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else if(a[1]==1&&a[2]==0){
                ll ans=0;
                ans=f_pow(p,1)+f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else if(a[1]==1&&a[2]==1){
                ll ans=0;
                ans=f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else if(a[1]==1&&a[2]==2){
                ll ans=0;
                ans=f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else if(a[1]==2&&a[2]==0){
                ll ans=0;
                ans=f_pow(p,1)+f_pow(p,2)+f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else if(a[1]==2&&a[2]==1){
                ll ans=0;
                ans=f_pow(p,2)+f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }else{
                ll ans=0;
                ans=f_pow(p,2)+f_pow(p,3)+f_pow(p,4);
                cout<<ans<<'\n';
            }
        }
    }
    return 0;
}