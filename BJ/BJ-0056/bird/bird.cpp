#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr ll modd=1e9+7,N=5005;
inline ll qpow(ll a,ll b){
    ll ret=1;
    while(b){
        if(b&1)ret=(ret*a)%modd;
        a=(a*a)%modd;
        b>>=1;
    }
    return ret;
}
ll n,p,a[N],pw[N];
namespace cod1{
    map<vector<ll>,bool> vis;
    void dfs(vector<ll> v){
        if(vis[v])return;
        vis[v]=1;
        vector<ll> u;
        for(int l=0;l<n;l++){
            for(int r=l;r<n;r++){
                for(int i=l;i<=r;i++){
                    u=v;
                    for(int k=l;k<=r;k++)u[k]=i+1;
                    dfs(u);
                }
            }
        }
    }
    void work(){
        vis.clear();
        vector<ll> st;
        for(int i=1;i<=n;i++){
            st.push_back(a[i]);
        }
        dfs(st);
        ll ans=0;
        for(auto &P:vis){
            vector<ll> u=P.first;
            ll sum=0;
            for(auto &v:u)sum+=v;
            // for(int i=0;i<u.size()-1;i++){
            //     if(u[i]>u[i+1]){
            //         for(auto &v:u){
            //             cerr<<v<<" ";
            //         }
            //         cerr<<"\n";
            //         break;
            //     }
            // }
            ans=(ans+qpow(p,sum))%modd;
        }
        cout<<ans<<"\n";
    }
}
ll f[N][N];
namespace cod2{
    inline void upd(ll &x,ll y){
        x+=y;
        if(x>=modd)x-=modd;
    }
    void init(){
        // for(int j=0;j<=n;j++){
        //     f[0][j]=1;
        // }
        f[0][0]=1;
        for(int i=1;i<=n;i++){
            //枚举第 i 个 number
            for(int j=1;j<=n;j++){
                //upd(f[i][j],f[i-1][j]*pw[j]%modd);
                for(int k=0;k<=n;k++){
                    if(k>j && j>=i)upd(f[i][j],f[i-1][k]*pw[j]%modd);
                    if(k<=j)upd(f[i][j],f[i-1][k]*pw[j]%modd);
                }
            }
            // for(int j=1;j<=n;j++){
            //     upd(f[i][j],f[i][j-1]);
            // }
        }
    }
    void work(){
        init();
        ll res=0;
        for(int i=1;i<=n;i++){
            upd(res,f[n][i]);
        }
        cout<<res<<"\n";
        cod1::work();
    }
}
namespace cod3{
    void work(){

    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll Tid,Test;
    cin>>Tid>>Test;
    while(Test--){
        cin>>n>>p;
        bool flgA=true,flgB=true;
        pw[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pw[i]=(pw[i-1]*p)%modd;
            if(a[i]!=i)flgA=false;
            if(a[i]!=0)flgB=false;
        }
        cod1::work();
        // if(n<=6)cod1::work();
        // else if(flgA)cod2::work();
        // else if(flgB)cod3::work();
    }
    return 0;
}
/*
气笑了 想的判据全都是假的

那我就光荣退役了。100+[88,100]+8+0

希望能上迷惑行为大赏。
*/