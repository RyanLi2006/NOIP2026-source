#include<iostream>
#include<algorithm>
#include<map>
#define ll long long
#define idl id<<1;
#define idr idl|1
using namespace std;
const ll N=500005,M=1000000007;

ll C,T;
ll n,a[N],b[N];
ll l[N],r[N],ans,c[N],an[N],p;
bool vis[N];
map<string,ll> mp;

ll pow(ll p,ll sum){
    ll an=1;
    for(int i=1;i<=sum;i++) an=(an*p)%M;
    return an;
}

void dfs(ll x){
    if(x>n){
        ll sum=0;
        string s;
        for(int i=1;i<=n;i++) b[i]=a[i];
        for(int i=1;i<=n;i++){
                if(!l[i]) continue;
            for(int j=l[i];j<=r[i];j++){
                b[j]=c[i];
            }
        }
        for(int i=1;i<=n;i++){
            s=s+char(b[i]);
    sum+=b[i];
        }
        if(!mp[s]){
            mp[s]++;
            an[sum]++;
        }
        return;
    }
    l[x]=r[x]=0;
    dfs(x+1);
    for(int k=1;k<=n;k++){
        if(vis[k]) continue;
        vis[k]=true;
        c[k]=x;
        l[k]=r[k]=0;
        dfs(x+1);
        for(int i=1;i<=x;i++){
            for(int j=x;j<=n;j++){
                l[k]=i;r[k]=j;
                dfs(x+1);
            }
        }
        vis[k]=false;
    }

}

void solve(){
    scanf("%lld %lld",&n,&p);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        vis[i]=false;
        an[i]=0;
    }
    mp.clear();ans=0;
    dfs(1);
    for(int i=1;i<=n;i++){
        ans+=pow(p,an[i]);
    }
    printf("%lld\n",ans);
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld %lld",&C,&T);
    while(T--){
        solve();
    }
    return 0;
}
