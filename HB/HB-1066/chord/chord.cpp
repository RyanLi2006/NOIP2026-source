#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        ll ans=LLONG_MAX;
        for(int i=0;i<=abs(a-b);i++){
            ans=min(ans,(a+i)*(b+i)/__gcd((a+i),(b+i)));
        }
        cout<<ans<<'\n';
    }
    return 0;
}