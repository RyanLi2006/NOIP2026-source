#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5*1e3+5;
const int M=25*1e5+5;
const int MOD=1e9+7;
ll c,t,n,p,a[N],x[M],ans;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        x[0]=1;
        for(ll i=1;i<=n*n;i++){
            x[i]=(x[i-1]*p)%MOD;
        }
        ans=1;
        for(ll i=1;i<=n;i++){
            for(ll j=1;j<=i;j++){
                ans+=x[i];
                ans%=MOD;
            }
        }
        cout<<ans<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
