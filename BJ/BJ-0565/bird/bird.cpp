#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,mod=1e9+7;
int c,t,n,p,ans;
int a[N];
int qpow(int x,int y){
    int sum=1;
    while(y){
        sum=sum*sum%mod;
        if(y&1) sum=sum*x%mod;
        y/=2;
    }
    return sum;
}
void dfs(int lst,int sum){
    if(lst>n){
        ans+=qpow(p,sum);
        return;
    }
    dfs(lst+1,sum+a[lst]);
    for(int i=lst;i<=n;i++){
        for(int l=lst;l<=i;l++){
            for(int r=i;r<=n;r++){
                dfs(r+1,sum+(r-l+1)*i);
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1,0);
        cout<<ans<<'\n';
    }
    return 0;
}
