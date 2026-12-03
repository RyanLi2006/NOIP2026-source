#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p;
int a[5005];
int b[5005];
inline int hs(){
    int r=0ll,bs=37ll,mod=998244353ll;
    for(int i=1ll;i<=n;++i) (r=r*bs+(b[i]+1ll))%=mod;
    return r;
}
int mod=1000000007;
inline int ss(){
    int r=0ll;
    for(int i=1ll;i<=n;i++) r+=b[i];
    return r;
}
inline int pw(int a,int x){
    int r=1ll;
    while(x){
        if(x&1ll) r=r*a%mod;
        a=a*a%mod;
        x>>=1ll;
    }
    return r;
}
unordered_map<int,bool> mp;
mt19937 *rnd;
inline int rd(int l,int r){
    return (*rnd)()%(r-l+1ll)+l;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    //cout<<pw(3,3);
    rnd=new mt19937(time(0));
    int _c,_t;
    cin>>_c>>_t;
    while(_t--){
        int ans=0;
        mp.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=700ll;i++){
            for(int j=1;j<=n;j++) b[j]=a[j];
            for(int j=1;j<=900ll;j++){
                if(!mp[hs()]) {
                    ans+=pw(p,ss()),mp[hs()]=true;
                }
                int x=rd(1ll,n);
                //cout<<x<<'\n';
                int l=rd(1ll,x);
                int r=rd(x,n);
                for(int k=l;k<=r;k++) b[k]=x;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
