#include<bits/stdc++.h>
using namespace std;

bool bg;
template<typename T>
void read(T &a){
    a=0;char c;int f=1;
    while(!isdigit(c=getchar()))if(c=='-')f=-1;
    do a=a*10+c-'0';
    while(isdigit(c=getchar()));
    a*=f;
}
int C;
namespace ZZOI{
void init(){

}
const int P=1'000'000'007;
typedef long long ll;
ll n,p;
const int MAXN=5010;
ll a[MAXN];
ll pw[MAXN];
void madd(ll &x,ll y){x=(x+y)%P;}
void madd(int &x,ll y){x=((ll)x+y)%P;}
namespace REIMU{
int res[MAXN];
vector<vector<int>> as;
void dfs(int d){
    if(d>n){
        vector<int> tmp;
        for(int i=1;i<=n;++i)tmp.emplace_back(res[i]==0?a[i]:res[i]);
        as.emplace_back(tmp);
        // for(int i=1;i<=n;++i)printf("%d ",res[i]);puts("");
        return;
    }
    bool ok=1;
    for(int i=1;i<=d-1;++i)ok&=res[i]<d;
    if(ok){
        res[d]=0;
        dfs(d+1);
    }
    res[d]=d;
    dfs(d+1);
    for(int i=d-1;i>=1;--i){
        if(res[i]==0||res[i]>=d)break;
        res[d]=i;
        dfs(d+1);
    }
    for(int i=d+1;i<=n;++i){
        res[d]=i;
        dfs(d+1);
    }
}
void main(){
    as.clear();
    dfs(1);
    sort(as.begin(),as.end());
    as.erase(unique(as.begin(),as.end()),as.end());
    ll ans=0;
    for(auto i:as){
        ll tmp=1;
        for(auto j:i)tmp=tmp*pw[j]%P;
        ans=(ans+tmp)%P;
    }
    printf("%lld\n",(ans%P+P)%P);
}
}
void main(){
    read(n),read(p);
    pw[0]=1;for(int i=1;i<=n;++i)pw[i]=pw[i-1]*p%P;
    for(int i=1;i<=n;++i)read(a[i]);
    REIMU::main();
}
}
bool ed;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T=1;cin>>C>>T;
    while(T--)ZZOI::main();
    // cerr<<"memo "<<(&ed-&bg)/1024.0/1024<<endl;
    return 0;
}