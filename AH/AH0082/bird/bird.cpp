#include<bits/stdc++.h>
#define rep(c,a,b) for(int c=a;c<=b;c++)
#define rrep(c,a,b) for(int c=a;c>=b;c--)
#define nrep(c,a) for(auto c:a)
#define prep(c,a,b,d) for(int c=a;c<=b;c+=d)
#define ll long long
#define cin(a) cin>>a
#define ls(p) p<<1
#define rs(p) p<<1|1
using namespace std;
const int N=5005,mod=1e9+7;
int c,tt;
int dp[N][N][2];//dp[idnow][maxnow][if zoro]
int n,t[N],cnt;
ll p,a[N];
ll ans;
ll __pow(ll a,int b){
    if(!b)
        return 1;
    if(b&1)
        return a*__pow(a*a%mod,b>>1)%mod;
    return __pow(a*a%mod,b>>1);
}
bool check(){
    rep(i,1,n)
        rep(j,1,i-1)
            if(t[j]-t[i]>1)
                return false;
    rep(i,1,n)
        if(a[i]&&!t[i])
            return false;
        /*
    int b[10]={0};
    rep(i,1,n){
        rep(j,1,i-1){
            if(t[j]==i){
                rep(k,j,i)
                    b[k]=i;
                break;
            }
        }
        rrep(j,n,i+1)
            if(t[j]==i){
                rep(k,i,j)
                    b[k]=i;
            }
    }
    rep(i,1,n)
        if(t[i]!=b[i])
            return false;
            */
    return true;
}
void dfs(int id,ll num){
    if(id==n+1){
        if(check())
            ans+=__pow(p,num);
        return ;
    }
    rep(i,0,n){
        t[++cnt]=i;
        dfs(id+1,num+i);
        --cnt;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin(c),cin(tt);
    while(tt--){
        cin(n),cin(p);
        rep(i,1,n)
            cin(a[i]);
        memset(dp,0,sizeof(dp));
        dfs(1,0);
        cout<<ans<<'\n';
    }
    return 0;
}
