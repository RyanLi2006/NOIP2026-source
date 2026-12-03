#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long c,t,n,q,qq[1000005];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        long long ans=p;
        for(int i=2;i<=n;i++){
            int j=i;
            while(j--){
                ans=(ans*p)%mod;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
