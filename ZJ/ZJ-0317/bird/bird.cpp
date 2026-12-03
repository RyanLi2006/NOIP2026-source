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
ll n,m,ans;
const ll mod=1e9+7;
ll a[5010];
ll pw(ll x,ll y,ll mod){
    ll S=1;
    while(y){
        if(y&1) S=S*x%mod;
        x=x*x%mod,y>>=1;
    }
    return S;
}
map<vector<ll>,ll>mp;
void Dfs(vector<ll>v){
    // cerr<<"?\n";
    if(mp[v]) return ;
    mp[v]=1;
    // vector<pii>v2;
    // forl(i,0,n-1) if(v[i]) v2.pb({min(v[i],i+1),max(v[i],i+1)});
    // ll sz=(ll)v2.size()-1;
    // ll pd=0;
    // forl(i,0,sz) forl(j,i+1,sz) if(!((v2[i].x<=v2[j].x && v2[j].y<=v2[i].y) || (v2[j].x<=v2[i].x && v2[i].y<=v2[j].y) || v2[i].y<v2[j].x || v2[i].x>v2[j].y)) pd=1;
    // forl(i,0,sz) forl(j,i+1,sz) if(v2[i]==v2[j]) pd=1;
    // // forl(i,0,n-1) forl(j,i+1,n-1) forl(k,j+1,n-1) if(v[i] && v[j] && v[k] && v[i]>v[j] && v[j]>v[k]){
    // if(pd) forl(x,0,n-1) cerr<<v[x]<<" \n"[x==n-1];
    // }
    // forl(x,0,n-1) cout<<v[x]<<" \n"[x==n-1];
    ll S=0;
    for(auto i:v) S+=i;
    // for(auto i:v) cout<<i<<' ';
    // cout<<endl;
    // forl(i,0,n-1) if(v[i]){
    //     ll p=i+1;
    //     while(v[p-1]!=p) p=v[p-1];
    // }
    ans=(ans+pw(m,S,mod))%mod;
    forl(i,0,n-1) forl(j,i,n-1){
        forl(x,i,j){
            vector<ll>v2=v;
            forl(k,i,j) v2[k]=x+1;
            Dfs(v2);
        }
    }
}
void Dfs2(vector<ll>v){
    if(v.size()==n){
        if(mp[v]) return ;
        // forl(i,0,n-1) cout<<v[i]<<" \n"[i==n-1];
        vector<pii>v2;
        forl(i,0,n-1) if(v[i]) v2.pb({min(v[i],i+1),max(v[i],i+1)});
        // ll sz=(ll)v2.size()-1;
        bool pd=0;
        // forl(i,0,sz) forl(j,i+1,sz) if(!((v2[i].x<=v2[j].x && v2[j].y<=v2[i].y) || (v2[j].x<=v2[i].x && v2[i].y<=v2[j].y))) pd=1;
        // forl(i,0,sz) forl(j,i+1,sz) if(v2[i]==v2[j]) pd=1;
        for(auto i:v2) forl(j,i.x,i.y) if(!v[j-1]) pd=1;
        if(!pd){
            bool pd=0;
            forl(i,0,n-1) if(v[i]){
                ll p=i+1,_=0;
                while(v[p-1]!=p && _<100) p=v[p-1],_++;
                if(_==100) pd=1;
            }
            if(!pd) forl(i,0,n-1) cerr<<v[i]<<" \n"[i==n-1];
            // forl(i,0,n-1) if(!v[i]){
            //     ll p=0;
            //     while(p) p=v[p];
            // }
            // forl(i,0,n-1) cout<<v[i]<<" \n"[i==n-1];
        //     for(auto i:v2) cerr<<i.x<<' '<<i.y<<endl;
        //     exit(0);
        }
        return ;
    }
    forl(i,0,n) v.pb(i),Dfs2(v),v.pop_back();
}
void Solve(){
    cin>>n>>m;
    forl(i,1,n) cin>>a[i];
    if(c<=2){
        ans=0;
        mp.clear();
        vector<ll>v;
        forl(i,1,n) v.pb(a[i]);
        Dfs(v);
        // return ;
        // Dfs2({});
        cout<<ans<<endl;
        return ;
    }
}
int main(){
    IOS;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    // t=1;
    while(t--) Solve();
    return 0;
}