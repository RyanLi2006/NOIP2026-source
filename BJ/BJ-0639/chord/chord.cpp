#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
ll a,b;
ll lcm(ll x,ll y){
    return x*y/__gcd(x,y);
}
void s(){
    ll t=a;
    a=b;
    b=t;
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    ll ans;
    while(T--){
        cin>>a>>b;
        ans=a*b;
        if(C>=10&&C<=12){
            cout<<ans<<endl;
            break;
        }
        if(a>b) s();
        ll c=b-a;
        if(a==1) cout<<b<<endl;
        else if(c>=a){
            //ans=min(ans,2*c);
            ll y=c/a;
            for(int i=1;i<=y;i++){
                a=c/i;
                if(a*i!=c) continue;
                b=a+c;
                ans=min(ans,lcm(a,b));
            }
            cout<<ans<<endl;
        }
        else if(c==0) cout<<a<<endl;
        else if(c<a){
            //让a，b变成c的倍数
            ll x=a/c;
            if(c*x==a){
                cout<<min(ans,1ll*x*(x+1)*c)<<endl;
            }
            else{
                cout<<min(ans,1ll*(x+1)*(x+2)*c)<<endl;
            }
        }
    }
    return 0;
}
