#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define N 201114
int tc,t,n,q,a[N],b[N],f[N],g[N],h[N],trfa[N],minn,mid,as[2010][2010],siz[N];
vector<int>to[N];
multiset<int>st;
void init(int x,int fa){
    trfa[x]=fa;
    for(int y:to[x]){
        if(y==fa)continue;
        init(y,x);
    }
}
void dfs(int x,int fa){
    int mx=0,mx2=0;
    for(int y:to[x]){
        if(y==fa)continue;
        dfs(y,x);
        if(f[y]>mx){
            mx2=mx;mx=f[y];
        }
        else if(f[y]>mx2){mx2=f[y];}
    }
    f[x]=min(a[x]+mx+mx2,b[x]);
    // cerr<<x<<' '<<f[x]<<'\n';
    st.insert(f[x]);
}
void dp(int x,int fa,int frm){
    int mx=frm,mxp=fa,mx2=0,mxp2=0,mx3=0,mxp3=0;
    for(int y:to[x]){
        if(y==fa)continue;
        if(f[y]>mx){
            mx3=mx2,mxp3=mxp2;
            mx2=mx;mxp2=mxp;
            mx=f[y];mxp=y;
        }
        else{
            if(f[y]>mx2){
                mx3=mx2,mxp3=mxp2;
                mx2=f[y];mxp2=y;
            }
            else if(f[y]>mx3){
                mx3=f[y],mxp3=y;
            }
        }
    }
    g[x]=min(a[x]+mx+mx2,b[x]);
    st.insert(g[x]);
    // cerr<<x<<' '<<g[x]<<' '<<st.size()<<'\n';
    minn=min(minn,*--st.end());
    st.erase(st.find(g[x]));
    int nw=a[x]+mx+mx2;
    for(int y:to[x]){
        if(y==fa)continue;
        if(y==mxp){
            st.erase(st.find(f[y]));
            st.insert(min(nw-mx+mx2,b[x]));
            dp(y,x,min(nw-mx+mx2,b[x]));
        }
        else if(y==mxp2){
            st.erase(st.find(f[y]));
            st.insert(min(nw-mx2+mx3,b[x]));
            dp(y,x,min(nw-mx2+mx3,b[x]));
        }
        else{
            st.erase(st.find(f[y]));
            st.insert(g[x]);
            dp(y,x,g[x]);
        }
    }
}
void DFS(int x,int fa,int dis){
    // cerr<<"dfs "<<x<<' '<<fa<<' '<<dis<<''
    int maxn=0;
    siz[x]=1;
    for(int y:to[x]){
        if(y==fa)continue;
        // siz[x]+=siz[y];
        maxn=max(maxn,h[y]);
    }
    // cout<<x<<' '<<maxn<<' '<<mid<<'\n';
    int nsz=1;
    int g[2010]={};
    for(int y:to[x]){
        if(y==fa)continue;
        DFS(y,x,dis+1);
        rep(i,0,nsz)g[i]=as[x][i],as[x][i]=1e16;
        rep(i,0,nsz)rep(j,0,siz[y])
        {
            // cout<<"x y "<<x<<' '<<y<<' '<<i<<' '<<j<<' '<<as[x][i+j]<<' '<<g[i]<<' '<<as[y][j]<<'\n';
            as[x][i+j]=min(as[x][i+j],g[i]+as[y][j]);
        }
        siz[x]+=siz[y];
        nsz+=siz[y];
    }
    if(maxn<=mid){
        as[x][0]=min(as[x][0],dis);
        as[x][1]=0;
    }
    // cout<<x<<' '<<"siz "<<siz[x]<<' '<<mid<<'\n';
    // cout<<x<<'\n';
    // rep(i,0,siz[x])cout<<as[x][i]<<' ';cout<<'\n';
}
bool check(int w,int k){
    rep(i,1,n){
        rep(i,1,n)rep(j,1,n)as[i][j]=1e16;
        DFS(i,0,0);
        rep(j,0,2*(k+1))if(as[i][j]<=w)return 1;
    }
    return 0;
}
void solve(){
    cin>>n>>q;rep(i,1,n)to[i].clear();
    rep(i,1,n)cin>>a[i]>>b[i];
    rep(i,1,n-1){
        int u,v;cin>>u>>v;
        to[u].push_back(v);to[v].push_back(u);
    }
    init(1,0);
    // rep(i,1,n)cerr<<trfa[i]<<' ';cout<<'\n';
    rep(i,1,n){
        rep(j,1,n)f[i]=g[i]=0;
        st.clear();
        // cerr<<"calc "<<i<<"\n";
        dfs(i,trfa[i]);
        // cerr<<"ok\n";
        minn=1e16;
        // cerr<<st.size()<<'\n';
        // if(st.find(f[i])==st.end()){cerr<<"lbj\n";}
        st.erase(st.find(f[i]));
        // cerr<<"ok\n";
        dp(i,trfa[i],0);
        h[i]=minn;
    }
    // rep(i,1,n)cout<<h[i]<<' ';cout<<'\n';
    while(q--){
        int w,k;
        cin>>w>>k;
        int l=0,r=1e9,ans;
        while(l<=r){
            mid=(l+r)>>1;
            // cerr<<l<<' '<<r<<' '<<mid<<'\n';
            if(check(w,k)){ans=mid;r=mid-1;}
            else l=mid+1;
        }
        // mid=2;check(w,k);
        cout<<ans<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>tc>>t;
    while(t--)solve();
}