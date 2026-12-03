#include <bits/stdc++.h>
using namespace std;
#define LL long long

#define N 40007
#define mxn 40000

inline LL lcm(int x,int y){return x*1ll*y/__gcd(x,y);}

namespace RTA{
    int pr[N],prc;
    bool vis[N];
    void init(){
        for(int i=2;i<=mxn;i++){
            if(!vis[i]) pr[++prc]=i;
            for(int j=1;j<=prc && i*pr[j]<=mxn;j++){
                vis[i*pr[j]]=1;
                if(!(i%pr[j])) break;
            }
        }
    }
    int a,b,p[N],alp[N],cnt,d;
    LL Ans,now;
    inline void dfs(int dep){
        if(dep>cnt){
            LL aa=(a/now+((a%now)?1:0))*now;
            LL x=aa-a;
            Ans=min(Ans,lcm(a+x,b+x));
            return;
        }
        for(int i=1;i<=alp[dep];i++){
            now*=p[dep];
            dfs(dep+1);
        }
        for(int i=alp[dep];i;i--) now/=p[dep];
    }
    inline void solve(){
        cnt=0,d=a-b;
        for(int i=1;i<=prc && d>1;i++){
            if(!(d%pr[i])){
                p[++cnt]=pr[i];alp[cnt]=0;
                while(!(d%pr[i])) alp[cnt]++,d/=pr[i];
            }
        }
        if(d>1) {p[++cnt]=d;alp[cnt]=1;}
        Ans=lcm(a,b);
        now=1;dfs(1);
    }
    void main(){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a-b<=1){
            if(a==b) cout<<a<<'\n';
            else cout<<a*1ll*b<<'\n';
            return;
        }
        solve();
        cout<<Ans<<'\n';
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    RTA::init();
    int c,t;
    cin>>c>>t;
    while(t--) RTA::main();

    return 0;
}