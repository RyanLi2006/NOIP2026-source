#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,ans=0;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=a*b;
        for(int i=0;i<=3000000;i++){
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
        }
        cout<<ans<<'\n';
    }
}
