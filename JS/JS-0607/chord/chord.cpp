#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int Testid,T;
ll a,b;
ll ans;
ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}
int main(){
    //freopen("//home//user//down//chord//chord7.in","r",stdin);
    //freopen("//home//user//down//chord//chord6.out","w",stdout);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>Testid>>T;
    while(T--){
        ans=2e18;
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll d=b-a;
        if(!d){
            cout<<a<<"\n";
            continue;
        }
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                //cout<<i<<"\n";
                ans=min(ans,lcm((a+i-1)/i*i,(b+i-1)/i*i));
                //cout<<i<<"\n";
                int j=d/i;
                //cout<<i<<" "<<j<<"\n";
                ans=min(ans,lcm((a+j-1)/j*j,(b+j-1)/j*j));
                //cout<<i<<" "<<j<<"\n";
            }
        }
        //a=(a+d-1)/d*d,b=(b+d-1)/d*d;
        cout<<ans<<"\n";
    }
    return 0;
}
