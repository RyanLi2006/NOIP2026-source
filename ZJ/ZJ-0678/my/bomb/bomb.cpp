#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
#define pb push_back
#define SZ(x) (int)((x).size())
using namespace std;
constexpr int N=2e5+5,intinf=1e9;
inline void chkmax(int &x,int y){x=x>y?x:y;}
int n,q,a[N],b[N];vector<int>g[N];
int fa[N],Tim,Tl[N],Tr[N];
void dfs0(int u){
    Tl[u]=++Tim;
    for(auto v:g[u])if(v!=fa[u])
    fa[v]=u,dfs0(v);
    Tr[u]=Tim;
}
bool mk[N];
int val[N],mxv[N];
void dfs1(int u,int pre){
    int mx=0,se=0;mxv[u]=0;
    for(auto v:g[u])if(v!=pre&&mk[v]){
        dfs1(v,u),chkmax(mxv[u],mxv[v]);
        if(val[v]>mx)se=mx,mx=val[v];
        else if(val[v]>se)se=val[v];
    }
    val[u]=min(1ll*a[u]+mx+se,1ll*b[u]),chkmax(mxv[u],val[u]);
}
int win[N],wout[N],hs[N*2],hc;
int sv[N*2];vector<int>dc[N*2];
vector<int>LS;int len[N];
void DFS(int u,int pre){
    vector<int>A;for(auto v:g[u])if(mk[v]&&v!=pre)DFS(v,u),A.pb(len[v]+1);
    int mx=0;for(auto x:A)mx=max(mx,x);len[u]=mx;
    bool ex=0;for(auto x:A){
        if(!ex&&x==mx)ex=1;
        else LS.pb(x);
    }
}
void slv(){
    cin>>n>>q;rep(i,1,n)cin>>a[i]>>b[i],g[i]={};
    rep(i,1,n-1){int x,y;cin>>x>>y;g[x].pb(y),g[y].pb(x);}
    fa[1]=0,Tim=0,dfs0(1);
    rep(rt,1,n){
        rep(i,1,n)mk[i]=0;rep(i,1,n)if(Tl[rt]<=Tl[i]&&Tl[i]<=Tr[rt])mk[i]=1;
        win[rt]=intinf;rep(s,1,n)if(mk[s])dfs1(s,0),win[rt]=min(win[rt],mxv[s]);
    }
    rep(rt,2,n){
        rep(i,1,n)mk[i]=0;rep(i,1,n)if(Tl[i]<Tl[rt]||Tr[rt]<Tl[i])mk[i]=1;
        wout[rt]=intinf;rep(s,1,n)if(mk[s])dfs1(s,0),wout[rt]=min(wout[rt],mxv[s]);
    }
    hc=0;rep(i,1,n)hs[++hc]=win[i];rep(i,2,n)hs[++hc]=wout[i];
    hs[++hc]=0,sort(hs+1,hs+hc+1),hc=unique(hs+1,hs+hc+1)-hs-1;
    rep(_,1,hc){
        rep(i,1,n)mk[i]=win[i]>hs[_];int pos=1;
        while(mk[pos]){
            int ct=0,vv=0;for(auto v:g[pos])if(v!=fa[pos]&&mk[v])ct++,vv=v;if(ct!=1||wout[vv]>hs[_])break;
            mk[pos]=0,pos=vv;
        }
        if(!mk[pos]){sv[_]=0,dc[_]={};continue;}
        sv[_]=0;rep(rt,1,n)if(mk[rt])sv[_]++;
        dc[_].resize(sv[_]+1);rep(i,0,sv[_])dc[_][i]=0;
        rep(rt,1,n)if(mk[rt]){
            LS={},DFS(rt,0),LS.pb(len[rt]);
            sort(LS.begin(),LS.end(),greater<int>());
            int s=0;rep(i,0,sv[_]){
                chkmax(dc[_][i],s);
                if(i<SZ(LS))s+=LS[i];
            }
        }
    }
    while(q--){
        int x,y;cin>>x>>y;
        int res=hc;for(int l=1,r=hc,mid;mid=l+r>>1,l<=r;){
            int cx=(sv[mid]-1)*2;if(sv[mid])cx-=dc[mid][min(y*2,sv[mid])];
            if(cx<=x)res=mid,r=mid-1;else l=mid+1;
        }
        cout<<hs[res]<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("bomb.in","r",stdin)-freopen("bomb.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int csi,T;cin>>csi>>T;while(T--)slv();
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static bomb.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined bomb.cpp -o %;size %;time ./%
*/