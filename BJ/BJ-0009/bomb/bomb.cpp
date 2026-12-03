#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)
#define fst first
#define scd second
#define lowbit(x) ((x)&(-(x)))
#define gc getchar_unlocked
typedef long long ll;
using namespace std;
const int maxn=2e5+5,minn=505,inf=0x3f3f3f3f;
typedef pair<int,int> pr;
typedef multiset<int> mst;
int a1[maxn],ab[maxn],f[minn][minn],pa[maxn],pm[maxn],sm[maxn],dep[maxn],hson[maxn],in,iq,cur;
pr g[maxn],pre[maxn],suf[maxn],h[maxn];
bool cov[maxn];
vector<int> T[maxn];
inline pr merge(pr a,pr b){
    if(a.fst>=b.fst)return make_pair(a.fst,max(a.scd,b.fst));
    else return make_pair(b.fst,max(a.fst,b.scd));
}
inline void getfa(int x,int fa){
    pa[x]=fa;
    pr mx=make_pair(0,0);
    g[x]=make_pair(0,0);
    for(int v:T[x])if(v!=fa){
        getfa(v,x);
        g[x].scd=max(g[x].scd,g[v].scd);
        mx=merge(mx,make_pair(g[v].fst,0));
    }
    g[x].fst=min(a1[x]+mx.fst+mx.scd,ab[x]);
    g[x].scd=max(g[x].scd,g[x].fst);
    // cout<<x<<' '<<g[x].scd<<endl;
}
inline ll rd(){
    ll res=0,p=1;
    char c=gc();
    while(c<'0'||c>'9'){
        if(c=='-')p=-1;
        c=gc();
    }
    while(c>='0'&&c<='9'){
        res=(res<<3)+(res<<1)+(c^'0');
        c=gc();
    }
    return res*p;
}
inline void dfs(int x,int fa){
    int sz=T[x].size();
    pre[0]=make_pair(h[x].fst,0);
    pm[0]=h[x].scd;
    rep(i,1,sz){
        int v=T[x][i-1];
        if(v==fa){
            pm[i]=pm[i-1];
            pre[i]=pre[i-1];
            continue;
        }
        pm[i]=max(pm[i-1],g[v].scd);
        pre[i]=merge(pre[i-1],make_pair(g[v].fst,0));
    }
    sm[sz+1]=0;
    suf[sz+1]=make_pair(0,0);
    per(i,1,sz){
        int v=T[x][i-1];
        if(v==fa){
            sm[i]=sm[i+1];
            suf[i]=suf[i+1];
        }
        else{
            sm[i]=max(sm[i+1],g[v].scd);
            suf[i]=merge(suf[i+1],make_pair(g[v].fst,0));
        }
        pr mx=merge(pre[i-1],suf[i+1]);
        h[v].fst=min(ab[x],a1[x]+mx.fst+mx.scd);
        h[v].scd=max({h[v].fst,pm[i-1],sm[i+1]});
    }
    int tmp=min(ab[x],a1[x]+pre[sz].fst+pre[sz].scd);
    cur=min(cur,max(tmp,pm[sz]));
    // cout<<x<<' '<<pm[sz]<<' '<<pm[0]<<endl;
    for(int v:T[x])if(v!=fa)dfs(v,x);
}
inline void getr(int x,int fa,mst &ms){
    hson[x]=dep[x]=0;
    for(int v:T[x])if(v!=fa){
        getr(v,x,ms);
        if(dep[v]>=dep[hson[x]]){
            hson[x]=v;
            dep[x]=dep[v]+1;
        }
    }
    if(!fa)ms.insert(dep[x]);
    for(int v:T[x])if(v!=fa&&v!=hson[x])ms.insert(dep[v]+1);
}
inline int cal(int x,int fa){
    cur=inf;
    h[x]=make_pair(0,0);
    dfs(x,fa);
    return cur;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int ic=rd(),it=rd();
    while(it--){
        in=rd(),iq=rd();
        rep(i,1,in){
            a1[i]=rd();
            T[i].clear();
        }
        rep(i,1,in)ab[i]=rd();
        rep(i,1,in-1){
            int iu=rd(),iv=rd();
            T[iu].push_back(iv);
            T[iv].push_back(iu);
        }
        rep(i,1,in){
            // cout<<i<<endl;
            getfa(i,0);
            rep(j,1,in){
                f[i][j]=cal(j,pa[j]);
                // cout<<i<<' '<<j<<' '<<f[i][j]<<' '<<g[j].scd<<endl;
            }
        }
        while(iq--){
            int iw=rd(),ir=rd(),l=0,r=1e9,mid;
            iw=min(in*2-2,iw);
            ir=min(in,ir+1);
            while(l<=r){
                mid=(l+r)>>1;
                bool flag=false;
                rep(i,1,in){
                    int sum=0;
                    rep(j,1,in){
                        cov[j]=(f[i][j]>mid);
                        sum+=cov[j];
                    }
                    // cout<<f[i][i]<<endl;
                    if(!cov[i]){
                        flag=true;
                        break;
                    }
                    sum=(sum<<1)-2;
                    mst ms;
                    getr(i,0,ms);
                    int tim=0;
                    // cout<<sum<<endl;
                    // if(i==5){
                    //     cout<<iq<<' '<<mid<<' '<<sum<<' '<<ir<<endl;
                    //     for(int i:ms)cout<<i<<endl;
                    // }
                    for(auto it=prev(ms.end());tim<ir;it--,tim++){
                        sum-=*it;
                        if(it==ms.begin())break;
                    }
                    if(sum<=iw){
                        flag=true;
                        break;
                    }
                }
                if(flag)r=mid-1;
                else l=mid+1;
            }
            printf("%d%c",l," \n"[!iq]);
        }
    }
    return 0;
}