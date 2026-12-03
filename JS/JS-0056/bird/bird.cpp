#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define pll pair<long long,long long>
#define pb push_back

const int N=5000+9;
const int base=251,MOD=1e9+7;

void chkmin(int &x,int y){x=(x>y?y:x);}
void chkmax(int &x,int y){x=(x<y?y:x);}
void chkmin(ll &x,ll y){x=(x>y?y:x);}
void chkmax(ll &x,ll y){x=(x<y?y:x);}
int lowbit(int x){return x&(-x);}
int qpow(int a,int b){
    int ret=1;
    while(b){
        if(b&1) ret=1ll*ret*a%MOD;
        a=1ll*a*a%MOD; b>>=1;
    } return ret;
}

int n,p,a[N],b[N],ans=0;

map<int,int> mp1;
int get(vector<int> &t){
    int ret=0;
    for(auto x:t) ret=(1ll*ret*base%MOD+x)%MOD;
    return ret;
}
void dfs(vector<int> &t){
    if(mp1[get(t)]) return; mp1[get(t)]=1;
    int sum=0; for(auto x:t) sum+=x;
    ans=(ans+qpow(p,sum))%MOD;
    for(int i=0;i<n;++i){
        vector<int> to=t;
        for(int L=i;L>=0;--L){
            to[L]=i+1;
            for(int R=i;R<n;++R){
                to[R]=i+1; dfs(to);
            }
            for(int R=i;R<n;++R) to[R]=t[R];
        }
    }
}
void sub1(){
    map<int,int>().swap(mp1); vector<int> tmp;
    for(int i=1;i<=n;++i) tmp.pb(a[i]);
    dfs(tmp); cout<<ans<<'\n';
}
void add(int &x,int y){x=(x+y)%MOD;}
void sub2(){
    static int dp[17][1<<16];
    for(int i=1;i<=n;++i) for(int S=0;S<(1<<n);++S) dp[i][S]=0;
    dp[0][0]=1;
    for(int i=0;i<n;++i){
        for(int S=0;S<(1<<n);++S){

        }
    }
    int ans=0;
    for(int S=0;S<(1<<n);++S) add(ans,dp[n][S]);
    cout<<ans<<'\n';
}
void Mian(){
    cin>>n>>p; for(int i=1;i<=n;++i) cin>>a[i];
    if(n<=6) return sub1(),void();
    //if(n<=16) return sub2(),void();
}
void Mianclr(){
    ans=0;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int T=1,c=0; cin>>c>>T;
    while(T--){
        Mianclr();
        Mian();
    }
}
