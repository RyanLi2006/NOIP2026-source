#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,P,a[1000005],v[120005],ans;
const int p=1000000007;
int ku(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%p;
        b/=2;
        a=a*a%p;
    }
    return ans;
}
void dfs(){
    int t=0;
    for(int i=1;i<=n;i++)t=t*7+a[i];
    if(v[t])return;
    v[t]=1;int o=0;
    for(int i=1;i<=n;i++)o+=a[i];
    ans+=ku(P,o);ans%=p;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++){
                int b[8]={};
                for(int l=i;l<=j;l++)b[l]=a[l],a[l]=k;
                dfs();
                for(int l=i;l<=j;l++)a[l]=b[l];
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        memset(v,0,sizeof v);ans=0;
        cin>>n>>P;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=6){
            dfs();
            cout<<ans<<" \n";
            continue;
        }

    }
    return 0;
}
