#include<bits/stdc++.h>
#define ll long long 
const ll Mod=1e9+7;
const ll base=131;
const ll Mod2=998244353;
const int N=5e3+5;
ll n,p;
int c,T;
ll a[N];
ll sum[N];
ll h[N];
ll q_pow(ll x,ll y){
    ll res=1;
    ll w=y;
    ll ww=x;
    while(w){
        if(w&1){
            res=res*ww;
            res%=Mod;
        }
        ww=ww*ww;
        w>>=1;
    }
    return res;
}
ll bs[N];
std::map<ll ,bool> mapp;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum[i]=sum[i-1]+a[i];
            h[i]=h[i-1]*base+a[i];
            h[i]%=Mod2;
        }
        bs[0]=1;
        for(int i=1;i<=n;i++){
            bs[i]=bs[i-1]*base;
            bs[i]%=Mod2;
        }
        ll ans=0;
        ans+=q_pow(p,sum[n]);
        mapp[h[n]]=1;
        for(int i=1;i<=n;i++){
            for(int l=i;l>=1;l--){
                ll x=i;
                for(int r=i;r<=n;r++){
                    ll s=(r-l+1)*i+sum[l-1]+sum[n]-sum[r];
                    ll hhsh=0;
                    for(int k=1;k<=n;k++){
                        if(k>=l&&k<=r){
                            hhsh=hhsh*base+i;
                            hhsh%=Mod2;
                        }else{
                            hhsh=hhsh*base+a[k];
                            hhsh%=Mod2;
                        }
                    }
                    //ll hhsh=(h[l-1]+x*bs[l-1]%Mod2+(h[n]*q_pow(bs[r],Mod2-2))%Mod2)%Mod2;
                    if(mapp.find(hhsh)==mapp.end()){
                        ans+=q_pow(p,s);
                        ans%=Mod;
                        mapp[hhsh]=1;
                    }
                    x=x*base+i;
                    x%=Mod;
                }

            }
        }
        printf("%lld\n",ans);

    }
    




    return 0;
}