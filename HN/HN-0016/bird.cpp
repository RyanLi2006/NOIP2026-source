#include<bits/stdc++.h>
using namespace std;
// #define int long long
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define popc __builtin_popcount
#define All(v) v.begin(),v.end()
#define fi first
#define se second
const int N=5005,mod=1e9+7;
inline void Add(int &x,int y){(x+=y)>=mod&&(x-=mod);}
inline int ksm(int a,int b){
    int x=1;
    while(b){
        if(b&1) x=1ll*x*a%mod;
        a=1ll*a*a%mod,b>>=1;
    }
    return x;
}
int n,p,a[N],b[N],pb[N];
inline int read(){
    int x(0),t(0);
    char ch=getchar();
    while(ch<'0'||ch>'9') t|=ch=='-',ch=getchar();
    while('0'<=ch&&ch<='9') x=x*10+(ch^48),ch=getchar();
    return t?-x:x;
}
map<vector<int>,int> mp;
inline void dfs(vector<int> &v){
    if(mp.count(v)) return;
    mp[v]=1;
    for(int i=0;i<v.size();i++){
        for(int l=i;~l;l--) for(int r=i;r<v.size();r++){
            vector<int> tmp=v;
            fill(tmp.begin()+l,tmp.begin()+1+r,i+1);
            dfs(tmp);
        }
    }
}
inline void work(){
    cin>>n>>p;
    pb[0]=1;
    for(int i=1;i<=n;i++) cin>>a[i],pb[i]=1ll*pb[i-1]*p%mod;
    vector<int> v(n);
    for(int i=1;i<=n;i++) v[i-1]=a[i];
    mp.clear();
    dfs(v);
    int res=0;
    vector<int> siz(n*n+1,0);
    for(auto [v,_]:mp){
        int tot=0;
        for(int x:v) tot+=x;
        siz[tot]++;
    }
    for(int i=0;i<=n*n;i++) Add(res,1ll*siz[i]*ksm(p,i)%mod);
    cout<<res<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int _,T;cin>>_>>T;
    while(T--) work();
    return 0;
}
// big#Surprise@26