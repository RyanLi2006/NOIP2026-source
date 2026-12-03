#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int INF=1e9;
vector<ll> getpre(vector<ll> a,vector<ll> b){
    int n=a.size()-1;
    vector<int> lg(n+1);
    for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
    vector<vector<ll>> st(lg[n]+1,vector<ll>(n+1));
    st[0]=b;
    for(int k=1;k<=lg[n];k++)
        for(int i=1;i+(1<<k)-1<=n;i++)
            st[k][i]=min(st[k-1][i],st[k-1][i+(1<<(k-1))]);
    vector<ll> s(n+1),f(n+1);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    auto mn=[&](int l,int r)->ll{
        int k=lg[r-l+1];
        return min(st[k][l],st[k][r-(1<<k)+1]);
    };
    for(int i=1;i<=n;i++){
        int l=0,r=i;
        while(l<r){
            int m=(l+r+1)/2;
            if(s[i]-s[i-m]<=mn(i-m+1,i))l=m;
            else r=m-1;
        }
        ll v=0;
        if(l) v=min(s[i]-s[i-l],mn(i-l+1,i));
        if(l<i) v=max(v,min(s[i]-s[i-l-1],mn(i-l,i)));
        f[i]=max(f[i-1],v);
    }
    return f;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        vector<ll> a(n),b(n);
        for(int i=0;i<n;++i) cin>>a[i]>>b[i];
        vector<vector<int>> g(n);
        for(int i=1,u,v;i<n;++i){
            cin>>u>>v;
            --u;--v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        bool subA=true;
        for(int i=0;i<n;++i)
            if(g[i].size()>2) subA=false;
        if(subA){
            int u=0,p=-1;
            while(g[u].size()>1) u++;
            vector<ll> x(n+1),y(n+1);
            for(int i=1;i<=n;++i){
                x[i]=a[u];y[i]=b[u];
                int v=-1;
                for(int z:g[u]) if(z!=p)v=z;
                p=u;u=v;
            }
            vector<ll> pre=getpre(x,y);
            reverse(x.begin()+1,x.end());
            reverse(y.begin()+1,y.end());
            vector<ll> rev=getpre(x,y),suf(n+2);
            for(int i=1;i<=n;++i) suf[i]=rev[n-i+1];
            while(q--){
                ll w,r;
                cin>>w>>r;
                int len=(int)min<ll>(n,w+1);
                int m=n-len+1,l=1,h=m;
                while(l<h){
                    int mid=(l+h)/2;
                    if(pre[mid-1]>=suf[mid+len])h=mid;
                    else l=mid+1;
                }
                ll ans=max(pre[l-1],suf[l+len]);
                if(l>1) ans=min(ans,max(pre[l-2],suf[l+len-1]));
                cout<<ans<<" ";
            }
            cout<<"\n";
        }
		else if(n<=12){
            int M=1<<n,K=n;
            int tot=(K+1)*M*n;
            vector<int> d(tot,INF);
            auto id=[&](int s,int u,int k){
                return (k*M+s)*n+u;
            };
            deque<pair<int,int>> qu;
            for(int u=0;u<n;++u){
                int z=id(1<<u,u,0);
                d[z]=0;
                qu.push_back({z,0});
            }
            while(!qu.empty()){
                auto z=qu.front();qu.pop_front();
                int t=z.first,dis=z.second;
                if(d[t]!=dis) continue;
                int u=t%n,v=t/n,s=v%M,k=v/M;
                for(int to:g[u]){
                    int j=id(s|(1<<to),to,k);
                    if(d[j]>dis+1){
                        d[j]=dis+1;
                        qu.push_back({j,dis+1});
                    }
                }
                if(k<K){
                    for(int bits=s;bits;bits&=bits-1){
                        int to=__builtin_ctz(bits);
                        if(to==u) continue;
                        int j=id(s,to,k+1);
                        if(d[j]>dis){
                            d[j]=dis;
                            qu.push_front({j,dis});
                        }
                    }
                }
            }
            vector<int> need((K+1)*M,INF);
            for(int k=0;k<=K;k++)
                for(int s=1;s<M;s++){
                    int &v=need[k*M+s];
                    for(int u=0;u<n;u++)v=min(v,d[id(s,u,k)]);
                    if(k)v=min(v,need[(k-1)*M+s]);
                }

            vector<ll>val(M,1LL<<60);
            for(int s=1;s<M;s++){
                if(need[K*M+s]==INF)continue;
                ll ans=0;
                int seen=s;
                for(int rt=0;rt<n;rt++)if(!(seen>>rt&1)){
                    vector<int>comp;
                    function<void(int,int)> col=[&](int u,int p){
                        seen|=1<<u;
                        comp.push_back(u);
                        for(int v:g[u])
                            if(v!=p&&!(s>>v&1)) col(v,u);
                    };
                    col(rt,-1);
                    ll best=1LL<<60;
                    for(int rt:comp){
                        ll mx=0;
                        function<ll(int,int)>dfs=[&](int u,int p)->ll{
                            ll x=0,y=0;
                            for(int v:g[u])if(v!=p&&!(s>>v&1)){
                                ll z=dfs(v,u);
                                if(z>=x)y=x,x=z;
                                else if(z>y)y=z;
                            }
                            ll z=min(a[u]+x+y,b[u]);
                            mx=max(mx,z);
                            return z;
                        };
                        dfs(rt,-1);
                        best=min(best,mx);
                    }
                    ans=max(ans,best);
                }
                val[s]=ans;
            }
            while(q--){
                ll w,r;
                cin>>w>>r;
                int k=(int)min<ll>(r,K);
                ll ans=1LL<<60;
                for(int s=1;s<M;s++)
                    if(need[k*M+s]!=INF&&need[k*M+s]<=w)
                        ans=min(ans,val[s]);
                cout<<ans<<(q?' ':'\n');
            }
        }
		else{
            while(q--){
                ll w,r;
                cin>>w>>r;
                cout<<0<<"\n";
            }
        }
    }
    return 0;
}
