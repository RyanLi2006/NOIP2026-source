#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;

const int maxn=5005,maxm=666670,mod=1e9+7;

int c,t,n,p;
int a[maxn],p10[maxn];
bool vs[maxm];
ll ans;

ll qp(ll a,ll b){
    ll s=1;
    while(b){
        if(b&1)s=s*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return s;
}

void dfs(int st){
    if(vs[st])return;
    vs[st]=1;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            int ss=st,s1=0;
            for(int i=l;i<=r;i++)ss-=(st/p10[i-1]%10)*p10[i-1],s1+=p10[i-1];
            for(int x=l;x<=r;x++)dfs(ss+s1*x);

        }
    }
}

ll cc(int s){
    int sm=0;
    for(int i=1;i<=n;i++)sm+=s/p10[i-1]%10;
    return qp(p,sm);
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=0;i<maxm;i++)vs[i]=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        p10[0]=1;
        for(int i=1;i<=n;i++)p10[i]=p10[i-1]*10;
        int st=0;
        for(int i=1;i<=n;i++)st+=a[i]*p10[i-1];
        dfs(st);
        for(int i=0;i<maxm;i++)if(vs[i])ans=(ans+cc(i))%mod;
        cout<<ans<<'\n';
    }
    return 0;
}
