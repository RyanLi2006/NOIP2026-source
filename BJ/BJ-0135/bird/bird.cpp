#include<iostream>
#include<algorithm>
#include<unordered_map>
#define endl '\n'
using namespace std;
using ll=long long;
using ull=unsigned long long;
constexpr int mod=1000000007;
constexpr int P=5003;
int c,t,n,a[5005],b[5005],o[5005];
ll p,ans;
unordered_map<ull,bool> v;
ll pw(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}
void dfs(int x){
    ull hs=0; ll s=0;
    for(int i=1;i<=n;i++) hs=hs*P+b[i],s+=b[i];
    if(!v[hs]) v[hs]=true,ans=(ans+pw(p,s))%mod;
    if(x>n) return;
    for(int l=1;l<=o[x];l++) for(int r=o[x];r<=n;r++){
        int tmp[5005];
        for(int i=l;i<=r;i++) tmp[i]=b[i],b[i]=o[x];
        dfs(x+1);
        for(int i=l;i<=r;i++) b[i]=tmp[i];
    }
}
int main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i],o[i]=i;
        do{
            for(int i=1;i<=n;i++) b[i]=a[i];
            dfs(1);
        }while(next_permutation(o+1,o+n+1));
        cout<<ans<<endl;
    }
    return 0;
}