#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int ans=1e18;
        for(int i=1;i*i<=a-b;i++){
            if((a-b)%i) continue;
            int j=(a-b)/i;
            int x=(i-b%i)%i;
            ans=min(ans,(a+x)*(b+x)/i);
            x=(j-b%j)%j;
            ans=min(ans,(a+x)*(b+x)/j);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
