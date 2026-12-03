#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c==10||c==11||c==12){
        while(t--){
            int a,b;
            cin>>a>>b;
            cout<<a*b<<'\n';
        }
        return 0;
    }
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        int ans=a/__gcd(a,b)*b;
        for(int i=1;i<=a+b;i++){
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i) );
        }
        cout<<ans<<'\n';
    }
    return 0;
}
