// panta_forever
// maybe AFO
// and my code of B has a big constant
// maybe i can just get [56,88]pts
// i cant get even 20pts in C&D
#include<bits/stdc++.h>
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define req(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define ll long long
#define ull unsigned ll
using namespace std;
const int MAXN=105;
const int mod=1e9+7;
struct node{
    ll now,tmp1,tmp2;
    vector<bool> vis;
    bool operator <(node b){
        return now < b.now;
    }
    bool operator >(node b){
        return now > b.now;
    }
};
vector<ll> G[MAXN];
ll c,t,n,q,u,v,a[MAXN],b[MAXN],w,r;
vector<node> S;
void dfs(node x){
    if(x . tmp1 == w && x .  tmp2 == r){
        S.push_back(x);
        return;
    }
    for(auto v:G[x.now]){
        if(!x.vis[v]){
            x.vis[v]=1, x.tmp1--;
            dfs(x);
            x.vis[v]=0;
        }
    }
    rep(v,1,n){
        if(x.vis[v]==1&&v!=x.now){
            ll _now=x.now;
            x.now=v; x.tmp2--;
            dfs(x);
            x.now=_now;
        }
    }
}
bool vis[MAXN];
ll weili[MAXN];
ll dfs2(ll sum,ll tmp){
    if(sum == n)return tmp;
    ll res = 0;
    rep(i,1,n)if(!vis[i]){
        ll cnt=0;
        for(auto v:G[i])if(!vis[v])cnt++;
        if(cnt>1)continue;
        vis[i] = 1;
        cnt=G[i].size()-cnt;
        if(cnt == 0){
            weili[i]=min(a[i],b[i]);
            tmp = max(tmp, min(a[i],b[i]));
            res = max(res, dfs2(sum+1,tmp));
        }
        else if(cnt == 1){
            ll x=weili[G[i][0]];
            weili[i]=min(a[i] + w, b[i]);
            tmp = max(tmp,weili[i]);
            res = max(res, dfs2(sum+1, tmp));
        }
        else{
            vector<ll> _V;
            for(auto v:G[i]){
                _V.push_back(weili[v]);
            }
            sort(_V.begin(),_V.end(),greater<ll>());
            ll x=_V[0]+_V[1];
            weili[i] = min(a[i] + w, b[i]);
            tmp  = max(tmp, weili[i]);
            res = max(res, dfs2(sum + 1,tmp));
        }
        weili[i] = 0;
        vis[v]=0;
    }
    return res;

}
ll calc(node N){
    rep(i,1,n)vis[i]=N.vis[i];
    ll sum=0;
    rep(i,1,n)if(!vis[i])weili[i]=0;
    rep(i,1,n)sum+=vis[i];
    return dfs2(sum,0);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
                srand(time(NULL));
    while(t--){
        cin>>n>>q;
        rep(i,1,n)cin>>a[i]>>b[i];
        rep(i,1,n-1){
            cin>>u>>v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        if(n > 12){
            rep(i,1,q){
                cin>>w>>r;
                ll ans=0;
                rep(j,1,n){
                    if(rand()%2){
                        ans=max(ans,a[i]);
                    }
                    else ans=min(ans,max(a[i],b[i]));
                }
                cout<<ans<<" ";
            }
            return 0;
        }
        rep(i,1,q){
            cin>>w>>r;
            S.clear();
            rep(j,1,n)weili[j]=0;
            rep(j,1,n){
                node N;
                N.vis.push_back(0);
                N.now=i;
                N.tmp1=w,N.tmp2=r;
                rep(k,1,n){
                    if(k==j)N.vis.push_back(1);
                    else N.vis.push_back(0);
                }
                dfs(N);
            }
            ll ans=1e16;
            for(auto j:S){
                if(j.tmp1==w&&j.tmp2==r){
                    ans=min(ans,calc(j));
                }
            }
            cout << ans << " ";
        }
        cout<<"\n";
    }
    return 0;
}