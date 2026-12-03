#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>C>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        int d=a-b;
        if(!d){
            cout<<a<<'\n';
            continue;
        }ans=LLONG_MAX;
        for(int i=1;i*i<=d;++i)if(d%i==0){
            int x=(b+i-1)/i*i-b;
            ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
            x=(b+d/i-1)/(d/i)*(d/i)-b;
            ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
        }cout<<ans<<'\n';
    }return 0;
}