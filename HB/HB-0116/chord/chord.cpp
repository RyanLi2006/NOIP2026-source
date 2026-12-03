#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        ll a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        if(__gcd(a,b)==a){
            cout<<b<<"\n";
            continue;
        }
        ll c=b-a,ans=1e18;
        for(int i=1; i*i<=c; i++){
            if(c%i==0){
                ll r=((a-1)/i+1)*i;
                ans=min(ans,r/i*(r+c));
                r=((a-1)/(c/i)+1)*(c/i);
                ans=min(ans,r/(c/i)*(r+c));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
