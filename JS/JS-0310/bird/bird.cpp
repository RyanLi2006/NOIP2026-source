#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5050;
const int mod=1e9+7;
ll c,t;
ll n,p,a[N];
ll up[N],jc[N],inv[N],s;
ll ksm(ll a,ll b){
    ll ans=1;
    while(b){
        if(b&1) (ans*=a)%=mod;
        (a*=a)%=mod;
        b/=2;
    }
    return ans;
}
ll C(ll a,ll b){
    return jc[a]*inv[b]%mod*inv[a-b]%mod;
}
void csh(){
    jc[0]=inv[0]=1;
    for(ll i=1;i<N;i++){
        jc[i]=jc[i-1]*i%mod;
    }
    inv[N-1]=ksm(jc[N-1],mod-2);
    for(ll i=N-2;i>=1;i--){
        inv[i]=inv[i+1]*(i+1)%mod;
    }
    s=1;
    for(n=1;n<N;n++){
        up[n]=ksm(n,n);
        for(ll i=1;i<=n/2;i++){
            if(i%2){
                (s*=C(n-(i-1)*2,2))%=mod;
                up[n]=(ans-s*ksm(n,n-i*2)%mod+mod)%mod;
            }
            else{
                (s*=C(n-j*2,2))%=mod;
                up[n]=(ans+s*ksm(n,n-i*2)%mod)%mod;
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    csh();
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        bool flag=0;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]<a[i-1]){
                flag=1;
            }
        }
        if(!flag){
            cout<<up[n]<<endl;
        }
        else{

        }

    }
    return 0;
}
