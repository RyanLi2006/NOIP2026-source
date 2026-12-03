#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=1e6+5;

ll t,n,m,x,ans,r,p,q;
ll a[N],ct[N];

// ll gcd(ll u,ll v){
//     if(v){
//         return gcd(v,u%v);
//     }
//     return u;
// }

void dfs(ll u,ll an){
    if(u>r){
        p=(n+an-1)/an*an;   q=(m+an-1)/an*an;
        // cout<<an<<" "<<p<<" "<<q<<"\n";
        ans=min(ans,p*q/an);
        return;
    }
    ll y=1;
    for(int i=0;i<=ct[u];i++){
        dfs(u+1,an*y);
        y*=a[u];
    }
}

int main(){
    ios::sync_with_stdio(0);    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>t>>t;
    while(t--){
        cin>>n>>m;
        x=max(n,m)-min(n,m);
        for(int i=1;i<=r;i++)   ct[i]=0,a[i]=0;
        r=0;    ans=2e18;
        if(!x){
            cout<<n<<"\n";  continue;
        }
        for(int i=2;i*i<=x;i++){
            while(x%i==0){
                if(a[r]!=i) a[++r]=i;
                ct[r]++;    x/=i;
            }
        }
        // cout<<r<<"\n";
        a[++r]=x;   ct[r]=1;
        dfs(1,1);
        cout<<ans<<"\n";
    }
    return 0;
}