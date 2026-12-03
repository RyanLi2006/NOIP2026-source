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
const int mod=998244353;
void Add(int &x,int y){x=x+y<mod?x+y:x+y-mod;}
int fpm(int x,int y){int ans=1;for(;y;y>>=1,x=1ll*x*x%mod)if(y&1)ans=1ll*ans*x%mod;return ans;}
template<class T>bool Min(T &x,T y){return x>y?x=y,1:0;}
template<class T>bool Max(T &x,T y){return x<y?x=y,1:0;}
mt19937_64 eng(chrono::steady_clock::now().time_since_epoch().count());

int a,b;
void work(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int n=b-a,ans=a/__gcd(a,b)*b;
    auto chk=[&](int d){
        int a2=(d-a%d)%d+a;
        ans=min(ans,a2*(a2+n)/d);
    };
    for(int d=1;d*d<=n;d++){
        if(n%d==0){
            chk(d);chk(n/d);
        }
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T=1;cin>>C>>T;while(T--)work();
}