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

int n,q,a[500010],X[500010],sum[500010];
struct block{
    int l,r,s,f;
};
vec<block> pre[500010],suf[500010];
bool can_merge(const block&a,const block&b){
    return b.f<=a.s+a.f;
}
block merge(const block&a,const block&b){
    return {min(a.l,b.l),max(a.r,b.r),a.s+b.s,a.f};
}
int get(int v,int p,int T){
    int tt=lower_bound(X+1,X+n+1,p)-X;
    const auto &R=suf[tt],&L=pre[tt-1];
    int i=(int)R.size()-1,j=(int)L.size()-1;
    while(1){
        bool flag=0;
        while(i>=0&&R[i].f<=v){
            flag=1;
            if(X[R[i].r]-p<=T){
                T-=X[R[i].r]-p;
                p=X[R[i].r];
                v+=R[i].s;
                --i;
            }else{
                int mx=upper_bound(X+R[i].l,X+R[i].r+1,p+T)-X-1;
                return v+=sum[mx]-sum[R[i].l-1];
            }
        }
        if(i<0)return v;
        T-=X[R[i].l]-p;
        if(T<0)return v;
        p=X[R[i].l];
        while(j>=0&&L[j].f<=v){
            flag=1;
            if(p-X[L[j].l]<=T){
                T-=p-X[L[j].l];
                p=X[L[j].l];
                v+=L[j].s;
                --j;
            }else{
                int mx=lower_bound(X+L[j].l,X+L[j].r+1,p-T)-X;
                return v+=sum[L[j].r]-sum[mx-1];
            }
        }
        if(j<0)return v;
        T-=p-X[L[j].r];
        if(T<0)return v;
        p=X[L[j].r];
        if(!flag)return v;
    }
    assert(false);
}
int T;
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>X[i];
    for(int i=0;i<=n+1;i++){
        pre[i].clear();suf[i].clear();
    }
    // ++T;
    // if(T!=99963){
    //     while(q--){
    //         int v,p,T;
    //         cin>>v>>p>>T;
    //     }
    //     return;
    // }
    // for(int i=1;i<=n;i++){
    //     cerr<<a[i]<<" ";
    // }
    // cerr<<"\n";
    // for(int i=1;i<=n;i++){
    //     cerr<<X[i]<<" ";
    // }
    // cerr<<"\n";

    for(int i=n;i;i--){
        suf[i]=suf[i+1];
        block cur={i,i,a[i],a[i]};
        while(!suf[i].empty()&&can_merge(cur,suf[i].back())){
            cur=merge(cur,suf[i].back());
            suf[i].pop_back();
        }
        suf[i].push_back(cur);
    }
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1];
        block cur={i,i,a[i],a[i]};
        while(!pre[i].empty()&&can_merge(cur,pre[i].back())){
            cur=merge(cur,pre[i].back());
            pre[i].pop_back();
        }
        pre[i].push_back(cur);
    }
    while(q--){
        int v,p,T;
        cin>>v>>p>>T;
        // debs(v,p,T);
        cout<<get(v,p,T)<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T=1;cin>>C>>T;while(T--)work();
}