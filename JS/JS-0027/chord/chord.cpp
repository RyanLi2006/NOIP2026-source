#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll slv(int a,int b,int t){
    int na=(a+t-1)/t*t;
    int x=na-a;
    return 1ll*(a+x)*(b+x)/t;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,tc;
    cin>>c>>tc;
    while(tc--){
        int a,b;
        cin>>a>>b;
        int dlt=abs(a-b);
        if(dlt==0){
            cout<<a<<'\n';
            continue;
        }
        ll ans=LONG_LONG_MAX;
        for(int i=1;i*i<=dlt;i++){
            if(dlt%i==0){
                ans=min(ans,slv(a,b,i));
                ans=min(ans,slv(a,b,dlt/i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}