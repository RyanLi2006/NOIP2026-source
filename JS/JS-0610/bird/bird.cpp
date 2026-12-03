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

csti N=1e6+7,mod=1e9+7;

int c,t,a[N],b[N];
map<vector<int>,bool> mp;
il int gcd(csti a,csti b){
    return !b?a:gcd(b,a%b);
}
int n,p,ans=0;
bool vis[N];
il int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;b>>=1;
    }
    return res;
}

void bfs(){
    vector<int> emp;
    rep(i,1,n){
        emp.eb(a[i]);
    }
    queue<vector<int> >q;
    q.emplace(emp);
    mp[emp]=1;
    while(!q.empty()){
        cst vector<int> g=q.front();q.pop();
        rep(x,1,n){
            rep(l,1,n){
                rep(r,l,n){
                    if(l<=x&&x<=r){
                        vector<int> gg=g;
                        rep1(i,l-1,r){
                            gg[i]=x;
                        }
                        if(!mp.count(gg)){
                            mp[gg]=1;
                            q.emplace(gg);
                        }
                    }
                }
            }
        }
    }
}
void solve(){
    cin>>n>>p;
    rep(i,1,n){
        cin>>a[i];
        vis[i]=0;
    }
    mp.clear();ans=0;
    bfs();
    for(auto e:mp){
        vector<int> g=e.fi;
        int sum=0;
        for(csti y:g){
            sum+=y;//cout<<y<<' ';
        }
        ans+=qpow(p,sum);

    }
    cout<<ans%mod<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*
0 1
9 16
*/
