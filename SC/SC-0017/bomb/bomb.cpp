#include<bits/stdc++.h>
using namespace std;
struct edge{int to,id;};
vector<edge>e[1000010];
int n,q,a[1000010],b[1000010];
int u[1000010],v[1000010];
//int dfn[1000010],ed[1000010];
int Max[1000010],cMax[1000010],ccMax[1000010],w[1000010],mw[1000010],cmw[1000010];
int val[1000010],id[1000010];
int res=0;
void dfs1(int now,int fa){
    Max[now]=cMax[now]=ccMax[now]=0;
    mw[now]=w[now]=0;
    for(auto [to,id]:e[now])
        if(to!=fa){
            dfs1(to,now);
            if(max(w[to],mw[to])>mw[now])
                cmw[now]=mw[now],
                mw[now]=max(mw[now],max(w[to],mw[to]));
            else
                cmw[now]=max(cmw[now],max(w[to],mw[to]));
            if(w[to]>Max[now])
                ccMax[now]=cMax[now],
                cMax[now]=Max[now],
                Max[now]=w[to];
            else if(w[to]>cMax[now])
                ccMax[now]=cMax[now],
                cMax[now]=w[to];
            else
                ccMax[now]=max(ccMax[now],w[to]);
        }
    w[now]=min(1ll*b[now],1ll*a[now]+Max[now]+cMax[now]);
}
void dfs2(int now,int fa,int qwq,int qmw){
    if(qwq>Max[now])
        ccMax[now]=cMax[now],
        cMax[now]=Max[now],
        Max[now]=qwq;
    else if(qwq>cMax[now])
        ccMax[now]=cMax[now],
        cMax[now]=qwq;
    else
        ccMax[now]=max(ccMax[now],qwq);
    if(qmw>mw[now])
        cmw[now]=mw[now],
        mw[now]=max(mw[now],qmw);
    else
        cmw[now]=max(cmw[now],qmw);
    res=min(1ll*res,max(1ll*mw[now],min(1ll*b[now],1ll*a[now]+Max[now]+cMax[now])));
    for(auto [to,id]:e[now])
        if(to!=fa){
            int h=min(1ll*b[now],1ll*a[now]+Max[now]+cMax[now]);
            if(w[to]==Max[now])h=min(1ll*b[now],1ll*a[now]+cMax[now]+ccMax[now]);
            else if(w[to]==cMax[now])h=min(1ll*b[now],1ll*a[now]+Max[now]+ccMax[now]);
            if(max(mw[to],w[to])==mw[now])dfs2(to,now,h,max(cmw[now],h));
            else dfs2(to,now,h,max(mw[now],h));
        }
}
bool cmp(int x,int y){
    return val[x]<val[y];
}
int flg[1000010];
void upd(int now,int fa){
    flg[now]=1;
    for(auto [to,id]:e[now])
        if(to!=fa)
            upd(to,now);
}
int cw,cr;
int tw[1000010],tr[1000010];
int calc(int now,int fa){
    int w=!flg[now],r=0,td=0,g=0;
    for(auto [to,id]:e[now])
        if(to!=fa){
            int d=calc(to,now);
            if(d){
                if(td&&!g)
                    w+=tw[to]+td-1+d-1+(flg[now]?1:0),r+=tr[to]+1,g=1;
                else if(g)
                    w+=tw[to]+d-1,r+=tr[to]+1;
                else
                    w+=tw[to],r+=tr[to],td=d;
            }
        }
    cw=max(cw,w),cr=max(cr,r);
    tw[now]=w,tr[now]=r;
    if(td&&!g)return td+1;
    else if(w)return 1;
    else return 0;
}
int hw[1000010],hr[1000010];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){e[i].clear();flg[i]=0;}
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    for(int i=1;i<n;i++){
        cin>>u[i]>>v[i];
        e[u[i]].push_back({v[i],i});
        e[v[i]].push_back({u[i],i});
    }
    for(int i=1;i<n;i++){
        res=1e9;
        dfs1(u[i],v[i]);
        dfs2(u[i],v[i],0,0);
        val[i*2-1]=res,id[i*2-1]=i*2-1;
        res=1e9;
        dfs1(v[i],u[i]);
        dfs2(v[i],u[i],0,0);
        val[i*2]=res,id[i*2]=i*2;
    }
    sort(id+1,id+2*n-1,cmp);
    cw=cr=0;
    calc(1,0);
    hw[0]=cw,hr[0]=cr;
    //cerr<<"! "<<cw<<' '<<cr<<'\n';
    for(int i=1;i<=n*2-2;i++){
        if(id[i]&1){
            upd(u[(id[i]+1)/2],v[(id[i]+1)/2]);
            //cerr<<"# "<<u[(id[i]+1)/2]<<' '<<v[(id[i]+1)/2]<<' '<<val[id[i]]<<'\n';
        }
        else{
            upd(v[(id[i])/2],u[(id[i])/2]);
            //cerr<<"# "<<v[(id[i])/2]<<' '<<u[(id[i])/2]<<' '<<val[id[i]]<<'\n';
        }
        cw=cr=0;
        calc(1,0);
        //cerr<<"! "<<cw<<' '<<cr<<'\n';
        hw[i]=cw,hr[i]=cr;
    }
    for(int i=1,qw,qr;i<=q;i++){
        cin>>qw>>qr;qw++;qr++;
        int l=0,r=n*2-2,mid,ans=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(hw[mid]<=qw&&hr[mid]<=qr){
                r=mid-1;
                ans=mid;
            }else
                l=mid+1;
        }
        //cerr<<"* "<<ans<<'\n';
        cout<<val[id[ans]]<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int cid,T;for(cin>>cid>>T;T;T--)solve();
    return 0;
}