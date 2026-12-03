#include <bits/stdc++.h>
#define int long long

using namespace std;


const int N=5e3+10,mod=1e9+7;

int ton[N];
int a[N];
int n,p;
int t;
int f[N];

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    for(int i=0;i<=n;i++){
        f[i]=i+1;
    }

    int c;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;

        memset(ton,0,sizeof(ton));
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ton[a[i]]++;
        }

        int sum=0;
        for(int i=1;i<=n;i++){
            sum=sum+f[i-1]*f[n-i]*2%mod;
            sum%=mod;
        }
        int ans=int(pow(p,sum));
        ans%=mod;
        cout<<ans<<'\n';
    }
    return 0;
}
