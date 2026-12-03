#include <iostream>
using namespace std;
#define MAXN 505
const int mod=1e9+7;
int c,t,n,p,a[MAXN],ans;
int fpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return ans;
}
void dfs(int pos,int val,int sum){
    //cout<<"IN"<<pos<<' '<<val<<' '<<sum<<endl;
    if(pos==n+1){
        ans=(ans+fpow(p,sum))%mod;
        return;
    }
    for(int i=val;i<=n;i++)
        dfs(pos+1,i,sum+i);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        for(int i=1;i<=n;i++)
            dfs(1,i,0);
        cout<<ans<<endl;
    }
    return 0;
}
