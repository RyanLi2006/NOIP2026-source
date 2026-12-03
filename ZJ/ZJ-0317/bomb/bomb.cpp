#include<bits/stdc++.h>
using namespace std;
#define re register
#define ll long long
#define forl(i,a,b) for(re ll i=a;i<=b;i++)
#define forr(i,a,b) for(re ll i=a;i>=b;i--)
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define pii pair<ll,ll>
#define pb push_back
#define x first
#define y second
ll c,t;
ll n,m,S;
ll a[200010],b[200010];
ll d[200010];
ll cut[200010],cut2[200010];
vector<ll>G[200010],G2[200010];
ll maxn1[200010],maxn2[200010];
set<ll>st[200010];
ll dep[200010],f[200010],all;
void Dfs(ll x,ll fa){
    f[x]=fa,all+=2;
    dep[x]=dep[fa]+1;
    for(auto i:G[x]) if(i!=fa && !cut[i]) Dfs(i,x);
}
void Dfs2(ll x,ll fa){
    f[x]=fa;
    dep[x]=dep[fa]+1;
    // cerr<<x<<":"<<dep[x]<<endl;
    for(auto i:G2[x]) if(i!=fa && !cut[i]) Dfs2(i,x);
}
ll ans[400010][30];
void chk(ll val){
    // return ;
    // cerr<<"val:"<<val<<endl;
    vector<ll>v;
    forl(i,1,n) if(!cut[i]) v.pb(i),cut2[i]=0;
    // for(auto i:v) cerr<<i<<' ';
    // cerr<<endl;
    ll rt=v[0];
    Dfs(rt,0);
    all=-2;
    ll maxn=0;
    for(auto i:v) if(maxn<dep[i]) maxn=dep[i],rt=i;
    Dfs(rt,0);
    // for(auto i:v) all+=dep[i]*2;
    ll lst=v.size(),p=rt,_=0;
    // return ;
    // cerr<<"root: "<<p<<endl;
    while(lst>1){
        // cerr<<lst<<endl;
        ll ma=0,id=0;
        for(auto i:v) if(ma<dep[i]) ma=dep[i],id=i;
        all-=ma,ans[all][_]=val;
        // cerr<<"ans["<<all<<"]["<<_<<"]="<<val<<endl;
        _++;
        ll q=id;
        // cerr<<endl;
        // for(auto i:v) cerr<<i<<','<<dep[i]<<'>';
        // cerr<<endl;
        // cerr<<"leaf: "<<q<<endl;
        // cerr<<dep[id]<<','<<id<<"->";
        // if(!q) cerr<<lst<<','<<"ERR",exit(0);
        while(q!=p) cut2[q]=1,q=f[q];//,cerr<<q<<"->";
        // cerr<<endl;
        vector<ll>v2;
        for(auto i:v) if(!cut2[i]) v2.pb(i);
        // for(auto i:v2) cerr<<"<<<"<<i;
        // cerr<<endl;
        // if(v==v2) cerr<<"ERR!\n";
        v=v2,lst=v.size();
        for(auto i:v) G2[i].clear();
        for(auto i:v){
            for(auto j:G[i]) if(!cut[j]){
                if(cut2[j]){
                    if(i!=p) G2[i].pb(p),G2[p].pb(i);
                }
                else G2[i].pb(j),G2[j].pb(i);
            }
        }
        // for(auto i:v){
            // for(auto j:G2[i]) cerr<<i<<'-'<<j<<endl;
        // }
        // cerr<<"root: "<<p<<">>"<<endl;
        // cerr<<lst<<endl;
        Dfs2(p,0);
    }
    // cerr<<"OK!\n";
}
ll lst,x,y;
void Solve(){
    cerr<<endl;
    dep[0]=-1;
    cin>>n>>m;
    forl(i,0,n*2+1) forl(j,0,29) ans[i][j]=1e18;
    forl(i,1,n) st[i].clear(),cut[i]=maxn1[i]=maxn2[i]=0,d[i]=0;
    forl(i,1,n) cin>>a[i]>>b[i],G[i].clear(),a[i]=min(a[i],b[i]);
    forl(i,2,n) cin>>x>>y,G[x].pb(y),G[y].pb(x),d[x]++,d[y]++,st[x].insert(y),st[y].insert(x);
    if(n==1){
        forl(i,1,m){
            cin>>x>>y;
            cout<<0<<" \n"[i==m];
        }
        return ;
    }
    if(n==2){
        forl(i,1,m){
            cin>>x>>y;
            if(x) cout<<min(a[1],a[2]);
            else cout<<0;
            cout<<" \n"[i==m];
        }
        return ;
    }
    priority_queue<pii,vector<pii>,greater<pii>>q;
    forl(i,1,n) if(d[i]==1) q.push({min(a[i],b[i]),i});
    lst=n,S=0;
    while(lst>2){
        lst--;
        chk(S);
        pii now=q.top(); q.pop();
        cut[now.y]=1;
        ll fa=*st[now.y].begin();        
        st[fa].erase(now.y),st[now.y].erase(fa);
        S=max(S,now.x);
        if(maxn1[fa]<now.x) maxn2[fa]=maxn1[fa],maxn1[fa]=now.x;
        else if(maxn2[fa]<now.x) maxn2[fa]=now.x;
        if(--d[fa]==1) q.push({min(b[fa],a[fa]+maxn1[fa]+maxn2[fa]),fa});
        while(lst>2 && q.top().x<=S){
            lst--;
            pii now=q.top(); q.pop();
            cut[now.y]=1;
            ll fa=*st[now.y].begin();        
            st[fa].erase(now.y),st[now.y].erase(fa);
            S=max(S,now.x);
            if(maxn1[fa]<now.x) maxn2[fa]=maxn1[fa],maxn1[fa]=now.x;
            else if(maxn2[fa]<now.x) maxn2[fa]=now.x;
            if(--d[fa]==1) q.push({min(b[fa],a[fa]+maxn1[fa]+maxn2[fa]),fa});
        }
    }
    ll p=0,Q=0;
    forl(i,1,n){
        if(!cut[i]){
            if(!p) p=i;
            else Q=i;
        }
    }
    ans[1][0]=S,ans[0][0]=max(S,min(min(b[p],a[p]+maxn1[p]+maxn2[p]),min(b[Q],a[Q]+maxn1[Q]+maxn2[Q])));
    // cerr<<S<<' '<<S+min(a[p]+maxn1[p]+maxn2[p],a[Q]+maxn1[Q]+maxn2[Q])<<endl;
    forl(i,1,n*2) forl(j,0,29) ans[i][j]=min(ans[i][j],ans[i-1][j]);
    forl(i,0,n*2) forl(j,1,29) ans[i][j]=min(ans[i][j],ans[i][j-1]);
    // forl(i,0,n*2){
    //     forl(j,0,n) cerr<<ans[i][j]<<" \n"[j==n];
    // }
    forl(i,1,m){
        ll x,y;
        cin>>x>>y;
        x=min(x,n*2),y=min(y,n);
        cout<<ans[x][y]<<" \n"[i==m];
    }
}
int main(){
    IOS;
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--) Solve();
    return 0;
}