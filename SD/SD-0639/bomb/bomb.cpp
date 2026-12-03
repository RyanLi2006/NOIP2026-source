#include<bits/stdc++.h>
using namespace std;
#define vec vector
#define pb push_back
#define eb emplace_back
#define all(a) (a).begin(),(a).end()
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

int C;
int n,q,a[200010],b[200010];
vec<int> g[200010];
namespace BF{
    const int N=2010;
    int f1[N],f2[N];//zishu,zishu bu
    int fa[N];
    void dfs1(int u,int ff){
        fa[u]=ff;
        for(auto v:g[u]){
            exc(v==ff);
            dfs1(v,u);
        }
    }
    vec<int> su;
    void get1(int u,int ff){
        su.pb(u);
        for(auto v:g[u]){
            exc(v==ff);
            get1(v,u);
        }
    }
    int A,B,Lim,flag,choose[N],ok[N],top;
    void dfs2(int u,int ff){
        for(auto v:g[u]){
            exc(v==ff);
            dfs2(v,u);
            if(ok[v]){
                ok[u]=1;
                return;
            }
            if(choose[v])choose[u]=1;
        }
        if(f1[u]>Lim)choose[u]=1;
        if(f2[u]<=Lim&&choose[u])ok[u]=1,top=u;
    }
    int dep[N];
    void dfs(int u,int ff,int &R){
        dep[u]=dep[ff]+1;
        if(dep[u]>dep[R])R=u;
        for(auto v:g[u]){
            exc(v==ff||!choose[v]);
            dfs(v,u,R);
        }
    }
    int len[N];
    vec<int> sub;
    int tot;
    void pou(int u,int ff){
        len[u]=0;
        ++tot;
        vec<int> S;
        for(auto v:g[u]){
            exc(v==ff||!choose[v]);
            // debs(u,v);
            pou(v,u);
            S.eb(len[v]);
        }
        sort(all(S),greater<int>());
        if(SZ(S)){
            len[u]=S[0]+1;
            for(int x=1;x<SZ(S);x++)sub.pb(S[x]+1);
        }
    }
    bool chk(int _Lim,int _A,int _B){
        Lim=_Lim,A=_A,B=_B;
        // A dian B yezi
        if(f1[1]<=Lim)return 1;
        memset(ok,0,sizeof ok);
        memset(choose,0,sizeof choose);
        flag=0;
        top=0;
        dfs2(1,0);
        assert(top);
        int R=0;
        dfs(top,0,R);
        sub.clear();
        tot=0;
        pou(R,0);
        sub.pb(len[R]);
        int need=2*(tot-1);
        vec<int> cost;
        sort(all(sub),greater<int>());
        cost.pb(need);
        for(int i=0;i<min(B,SZ(sub));i++)need-=sub[i],cost.pb(need);
        while(SZ(cost)<n+1)cost.pb(need);
        if(need<=A)return 1;
        return 0;
    }

    int mx,dp[N];
    int tr(int u,vec<int> &S){
        sort(all(S),greater<int>());
        int val=a[u];
        if(SZ(S)>=1)val+=S[0];
        if(SZ(S)>=2)val+=S[1];
        val=min(val,b[u]);
        return val;
    }
    multiset<int> st;
    void dfs5(int u,int ff,int ban){
        vec<int> S;
        for(auto v:g[u]){
            exc(v==ff||v==ban);
            dfs5(v,u,ban);
            S.eb(dp[v]);
        }
        dp[u]=tr(u,S);
        st.insert(dp[u]);
    }
    int mn;
    int tr(int u,int ban){
        vec<int> S;
        for(auto v:g[u])if(v!=ban)S.eb(dp[v]);
        return tr(u,S);
    }
    int tr(int u,multiset<int> &st){
        int val=a[u];
        if(SZ(st)>=1)val+=*st.rbegin();
        if(SZ(st)>=2){
            auto it=st.end();--it;--it;
            val+=*it;
        }
        return min(val,b[u]);
    }
    void change(int u,int ff,int ban){
        mn=min(mn,*st.rbegin());
        multiset<int> ss;
        for(auto v:g[u]){
            exc(v==ban);
            ss.insert(dp[v]);
        }
        for(auto v:g[u]){
            exc(v==ff||v==ban);
            auto tmpv=dp[v],tmpu=dp[u];
            ss.erase(ss.find(dp[v]));
            st.erase(st.find(dp[u]));st.erase(st.find(dp[v]));
            dp[u]=tr(u,ss);
            dp[v]=tr(v,ban);
            st.insert(dp[u]);st.insert(dp[v]);
            change(v,u,ban);
            st.erase(st.find(dp[u]));st.erase(st.find(dp[v]));
            dp[u]=tmpu,dp[v]=tmpv;
            ss.insert(dp[v]);
            st.insert(dp[u]);st.insert(dp[v]);
        }
    }
    int calc2(int u,int ban){
        st.clear();
        dfs5(u,0,ban);
        mn=INF;
        change(u,0,ban);
        return mn;
    }
    void solve(){
        dfs1(1,0);
        for(int i=1;i<=n;i++){
            f1[i]=calc2(i,fa[i]);
            if(i>1){
                f2[i]=calc2(fa[i],i);
            }
        }
        f2[1]=0;
        int T=0;
        while(q--){
            int A,B;
            cin>>A>>B;
            ++B;
            B=min(B,n);
            // ++T;
            // if(T>=2)exit(0);
            // debs(chk(0,A,B));
            // continue;
            int l=0,r=1e9;
            while(l<r){
                int mid=(l+r)>>1;
                if(chk(mid,A,B))r=mid;
                else l=mid+1;
            }
            cout<<l<<" ";
        }
        cout<<"\n";
    }
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],Min(a[i],b[i]);
    for(int i=1;i<=n;i++)g[i].clear();
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        g[u].eb(v);g[v].eb(u);
    }
    if(C<=5){
        return BF::solve();
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T=1;cin>>C>>T;while(T--)work();
}