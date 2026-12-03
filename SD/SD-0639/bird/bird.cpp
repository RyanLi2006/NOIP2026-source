#include<bits/stdc++.h>
using namespace std;
#define vec vector
#define pb push_back
#define eb emplace_back
#define SZ(a) ((int)((a).size()))
#define pii pair<int,int>
#define x first
#define y second
#define exc(e) if(e)continue;
#define deb(v) cerr<<#v<<"="<<(v)<<"; "
#define debl(v) cerr<<#v<<"="<<(v)<<";\n"
#define debs(...) cerr<<"("<<#__VA_ARGS__<<")=(",debout(__VA_ARGS__)
void debout(){cerr<<");\n";}
template<typename H>void debout(H h){cerr<<h<<");\n";}
template<typename H,typename ...T>void debout(H h,T... t){cerr<<h<<',';debout(t...);}
#define INF (long long)(1.1004e18)
#define int long long
const int mod=1e9+7;
void Add(int &x,int y){x=x+y<mod?x+y:x+y-mod;}
int fpm(int x,int y){int ans=1;for(;y;y>>=1,x=1ll*x*x%mod)if(y&1)ans=1ll*ans*x%mod;return ans;}
template<class T>bool Min(T &x,T y){return x>y?x=y,1:0;}
template<class T>bool Max(T &x,T y){return x<y?x=y,1:0;}
mt19937_64 eng(chrono::steady_clock::now().time_since_epoch().count());

int n,p,a[5010],pw[5010],b[5010],ans;
bool chk(){
    vec<int> x(n+1);
    for(int i=1;i<=n;i++)if(b[i]==0)x[i]=1;
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(b[i]>=j&&b[j]<=i)x[i]=x[j]=1;
        }
    }
    for(int _=1;_<=n;_++){
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=b[i];j++){
                if(x[j])x[i]=1;
            }
            for(int j=b[i];j<i;j++){
                if(x[j])x[i]=1;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(x[i]&&a[i]!=b[i])return 0;
    }
    return 1;
}
void dfs(int i){
    if(i>n){
        if(chk()){
            // for(int i=1;i<=n;i++){
            //     cerr<<b[i]<<" ";
            // }
            // cerr<<"\n";
            int s=1;
            for(int i=1;i<=n;i++)(s*=pw[b[i]])%=mod;
            (ans+=s)%=mod;
        }
        return;
    }
    for(b[i]=0;b[i]<=n;b[i]++){
        dfs(i+1);
    }
}
void work(){
    cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    ans=0;
    dfs(1);
    cout<<ans<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T=1;cin>>C>>T;while(T--)work();
}