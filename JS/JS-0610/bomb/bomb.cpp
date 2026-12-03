#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
#define rep1(i,l,r) for(int i=(l);i<(r);++i)
#define eb emplace_back
#define cst const
#define csti const int
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se second

#define int long long
#define LongLong

#ifdef LongLong
csti inf=0x3f3f3f3f3f3f3f3f;
#else
csti inf=0x3f3f3f3f;
#endif // LongLong

csti N=57,mod=1;

int c,t;
int n,q,a[N],b[N],dis[N][N],ans;
vector<int> g[N];
unordered_map<int,int> mp;
unordered_set<int> st;
bool vis[N];
il void dfs(csti x,csti w,csti r,csti v){
    if(w<0||r<0)return;
    mp[v]=1;
    unordered_set<int> stx=st;
    //cout<<x<<' '<<w<<' '<<r<<' '<<v<<'\n';
    for(csti y:stx){
        st.erase(y);
        vis[y]=true;
        for(csti z:g[y]){
            if(!vis[z]){
                st.emplace(z);
            }
        }
        dfs(y,w-dis[x][y],r,v|(1<<(y-1)));
        dfs(y,w-1,r-1,v|(1<<(y-1)));
        st.emplace(y);
        vis[y]=false;
        for(csti z:g[y]){
            if(!vis[z]&&st.count(z)){
                st.emplace(z);
            }
        }
    }
}

il void dfst(csti x,csti fa,csti pre,csti d){
    dis[x][pre]=dis[pre][x]=d;
    for(csti y:g[x]){
        if(y!=fa){
            dfst(y,x,pre,d+1);
        }
    }
}
int cnt=0,bb[N];

il void dfs2(csti x){
    if(x>cnt){
        multiset<int> st[15];
        int ansx=0;
        rep(i,1,cnt){
            int p=0;
            if(st[bb[i]].empty()){
                p=a[bb[i]];
            }else if(st[bb[i]].size()==1){
                p=a[bb[i]]+(-*st[bb[i]].begin());
            }else{
                p=a[bb[i]]+(-*st[bb[i]].begin())+(-*next(st[bb[i]].begin()));
            }
            p=min(p,b[bb[i]]);
            ansx=max(ansx,p);
            for(csti y:g[bb[i]]){
                st[y].emplace(-p);
            }
        }
        ans=min(ans,ansx);
        return;
    }
    rep(i,1,n){
        if(!vis[i]){
                int cnt=0;
            for(csti y:g[i]){
                if(!vis[y]){
                    cnt++;
                }
            }if(cnt>1)continue;
            vis[i]=true;
            bb[x]=i;
            dfs2(x+1);
            vis[i]=false;
        }
    }
}
void solve(){
    cin>>n>>q;
    mp.clear();
    rep(i,1,n){
        cin>>a[i]>>b[i];
    }
    rep(i,2,n){
        int u,v;cin>>u>>v;
        g[u].eb(v);g[v].eb(u);
    }
    rep(i,1,n){
        dfst(i,0,i,0);
    }
    rep(i,1,q){
        int w,r;cin>>w>>r;
        mp.clear();
        rep(i,1,n){
            rep(j,1,n){
                vis[j]=0;
            }
            st.clear();
            for(csti y:g[i]){
                st.emplace(y);
            }
            dfs(i,w,r,1<<(i-1));
        }ans=inf;
        for(cst pii e:mp){
            csti x=e.fi;
            rep(i,1,n){
                vis[i]=0;
            }
            cnt=0;
            rep(i,1,n){
                if(!(x&(1<<(i-1)))){
                    ++cnt;
                }else{
                    vis[i]=true;
                }
            }
          //  cout<<x<<" ok\n";
            dfs2(1);
        }
        cout<<ans<<' ';
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 2
*/
