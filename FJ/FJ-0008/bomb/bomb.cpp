#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pint;
const int N=2005,Inf=0x3f3f3f3f3f;
int fa[N],n,q;
vector<int> G[N];
int a[N],b[N];
int f[N],g[N],h[N];
void dfs1(int u,int fa_){
    fa[u]=fa_;
    for(int v:G[u]){
        if(v!=fa_) dfs1(v,u);
    }
}
//int k,flag;
//void dfs2(int u,int fa_,int is_rt){
//    nd[u]=-Inf;
//    x[u]=a[u];
//    int x1=0,x2=0,x3=0;
//    for(int v:G[u]){
//        if(v!=fa_){
//            dfs2(v,u,b[u]==0);
//            if(b[v]>k){
//                if(x[v]>x1) x3=x2,x2=x1,x1=x[v];
//                else if(x[v]>x2) x3=x2,x2=x[v];
//                else if(x[v]>x3) x3=x[v];
//            }
//        }
//    }
//    if(!flag) return;
//    x[u]+=x1+x2;
//    if(b[u]>k){
////        int o=0;
//        if(x[u]<=k){
//            nd[u]=max(nd[u],k-a[u]-x1);
////            o=1;
//        }
//        for(int v:G[u]){
//            if(v!=fa_&&b[v]>k){
//                if(x[v]==x1){
//                    if(a[u]+x2+x3<=nd[v]){
//                        nd[u]=max(nd[u],nd[v]-a[u]-x2);
////                        o=1;
//                    }
//                }
//                else{
//                    if(a[u]+x1+x2<=nd[v]){
//                        nd[u]=max(nd[u],nd[v]-a[u]-x1);
////                        o=1;
//                    }
//                }
//            }
//        }
//        if(is_rt){
//            if(nd[u]<0) flag=0;
//        }
//    }
//}
//bool check(int u,int fa,int k_){
//    k=k_;
//    flag=1;
//    dfs2(u,fa,1);
//    return flag;
//}
struct Node{
    int x1,x2,y;
    Node(){}
    Node(int x1_,int x2_,int y_):x1(x1_),x2(x2_),y(y_){}
    void add(int x){
        if(x>x1) x2=x1,x1=x;
        else if(x>x2) x2=x;
    }
    void add(Node x){
        add(x.x1);
        add(x.x2);
        y=max(y,x.y);
    }
};
int solve_ans;
Node x[N];
void dfs2(int u,int fa_){
    Node t(0,0,0);
    for(int v:G[u]){
        if(v!=fa_){
            dfs2(v,u);
            t.add(x[v]);
        }
    }
    x[u].x1=min(b[u],a[u]+t.x1+t.x2);
    x[u].x2=0;
    x[u].y=max(t.y,x[u].x1);
}
void dfs3(int u,int fa_,Node fax){
    int m=G[u].size();
    vector<Node> pre(m+1,Node(0,0,0)),suf(m+1,Node(0,0,0));
    for(int i=0;i<m;++i){
        int v=G[u][i];
        pre[i+1]=pre[i];
        if(v!=fa_){
            pre[i+1].add(x[v]);
        }
    }
    for(int i=m-1;i>=0;--i){
        int v=G[u][i];
        suf[i]=suf[i+1];
        if(v!=fa_){
            suf[i].add(x[v]);
        }
    }
    Node t=pre[m];
    t.add(fax);
    solve_ans=min(solve_ans,max(min(b[u],a[u]+t.x1+t.x2),t.y));
    for(int i=0;i<m;++i){
        int v=G[u][i];
        if(v!=fa_){
            t=pre[i];
            t.add(suf[i+1]);
            t.add(fax);
            Node o(0,0,0);
            o.x1=min(b[u],a[u]+t.x1+t.x2);
            o.y=max(o.x1,t.y);
            dfs3(v,u,o);
        }
    }
}
int solve(int u,int fa){
    dfs2(u,fa);
    solve_ans=Inf;
    dfs3(u,fa,Node(0,0,0));
    return solve_ans;
//    int l=0,r=1000000000;
//    while(l<r){
//        int mid=(l+r)>>1;
//        if(check(u,fa,mid)) r=mid;
//        else l=mid+1;
//    }
//    return l;
}
int jie[N];
void dfs3(int u,int fa_){
    for(int v:G[u]){
        if(v!=fa_){
            if(v!=fa[u]){
                jie[v]=f[v];
            }
            else{
                jie[v]=g[u];
            }
            dfs3(v,u);
        }
    }
}
pint wl[N];
int ans[N][N];
int Ans[N*2][N];
int chai[N];
pint zj[N][2];
int cnt,len[N],so[N];
int L[N],m;
void dfs4(int u,int fa_){
    ++cnt;
    zj[u][0]=pint(1,u);
    zj[u][1]=pint(1,u);
    for(int v:G[u]){
        if(v!=fa_&&chai[v]){
            dfs4(v,u);
            zj[u][1]=max(zj[u][1],zj[v][1]);
            zj[u][1]=max(zj[u][1],pint(zj[u][0].first+zj[v][0].first,zj[v][0].second));
            zj[u][0]=max(zj[u][0],pint(zj[v][0].first+1,zj[v][0].second));
        }
    }
}
void dfs5(int u,int fa_){
    len[u]=1;
    so[u]=0;
    for(int v:G[u]){
        if(v!=fa_&&chai[v]){
            dfs5(v,u);
            if(len[v]+1>len[u]){
                len[u]=len[v]+1;
                so[u]=v;
            }
        }
    }
    for(int v:G[u]){
        if(v!=fa_&&chai[v]){
            if(v!=so[u]) L[++m]=len[v];
        }
    }
    if(!fa_) L[++m]=len[u];
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    std::ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cid,T;
    cin >> cid >> T;
    while(T--){
        cin >> n >> q;
        for(int i=1;i<=n;++i) G[i].clear();
        for(int i=1;i<=n;++i) cin >> a[i] >> b[i],a[i]=min(a[i],b[i]);
        for(int i=1,u,v;i<n;++i){
            cin >> u >> v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        dfs1(1,0);
        f[1]=solve(1,0);
        for(int i=2;i<=n;++i){
            f[i]=solve(i,fa[i]);
            g[i]=solve(fa[i],i);
        }
//        for(int i=1;i<=n;++i) cout << f[i] << ' ' << g[i] << '\n';
//        cout << '\n';
        for(int i=1;i<=n;++i){
            h[i]=0;
            for(int v:G[i]){
                if(v!=fa[i]) h[i]=max(h[i],f[v]);
                else h[i]=max(h[i],g[i]);
            }
        }
        int rt=min_element(h+1,h+1+n)-h;
//        cout << rt << " " << h[rt] << endl;
        for(int i=1;i<=n;++i) jie[i]=0;
        jie[rt]=Inf;
        dfs3(rt,0);
//        for(int i=1;i<=n;++i) cout << jie[i] << ' ';
//        cout << '\n';
        for(int i=1;i<=n;++i) wl[i]=pint(jie[i],i);
        sort(wl+1,wl+1+n,greater<pint>());
        wl[n+1]=pint(0,0);
//        for(int i=1;i<=n;++i) cout << i << ' ' << wl[i].first << ' ' << wl[i].second << '\n';
//        cout << '\n';
        for(int i=1;i<=n;++i) chai[i]=0;
        for(int i=1;i<=n;++i){
            chai[wl[i].second]=1;
            cnt=0;
            dfs4(rt,0);
            int r=zj[rt][1].second;
            m=0;
            dfs5(r,0);
            sort(L+1,L+1+m,greater<int>());
            for(int j=m+1;j<=n;++j) L[j]=0;
//            cout << i << ' ' << wl[i].first << ' ' << wl[i].second << ' ' << cnt << ' ' << cnt*2-L[1]-1 << '\n';
            for(int j=0,s=0;j<n;++j){
                s+=L[j+1];
                ans[i][j]=cnt*2-s-1;
//                if(j==n-1&&s!=cnt) return 0;
            }
        }
        for(int i=0;i<=n*2;++i){
            for(int j=0;j<=n;++j) Ans[i][j]=Inf;
        }
        for(int i=1;i<=n;++i){
            for(int j=0;j<n;++j){
                Ans[ans[i][j]][j]=min(Ans[ans[i][j]][j],wl[i+1].first);
            }
        }
        for(int i=0;i<=n*2;++i){
            for(int j=0;j<=n;++j){
                if(i>0) Ans[i][j]=min(Ans[i][j],Ans[i-1][j]);
                if(j>0) Ans[i][j]=min(Ans[i][j],Ans[i][j-1]);
//                cout << Ans[i][j] << ' ';
            }
//            cout << '\n';
        }
//        for(int i=0;i<=n*2;++i){
//            cout << i << ' ' << Ans[i][0] << '\n';
//        }
//        for(int i=1;i<=n;++i){
//            for(int j=0;j<n;++j) cout << ans[i][j] << ' ';
//            cout << '\n';
//        }
        while(q--){
            int w,r;
            cin >> w >> r;
            w=min(w,n*2);
            r=min(r,n);
            cout << Ans[w][r] << " \n"[q==0];
        }
    }
    return 0;
}
