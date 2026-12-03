#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll getgcd(ll x,ll y){
    if(x<y)swap(x,y);
    while(y){
        x%=y;
        swap(x,y);
    }
    return x;
}
ll C,T;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll ch=b-a,ans=a*b;
        if(ch==0)ans=min(ans,a);
        for(ll o=1;o*o<=ch;o++){
            if(ch%o!=0)continue;
            ll i=ch/o;
            ll x=(a/i+(a%i!=0))*i-a;
            if((b+x)%i==0)ans=min(ans,(a+x)/i*(b+x));
        }
        for(ll i=1;i*i<=ch;i++){
            if(ch%i!=0)continue;
            ll x=(a/i+(a%i!=0))*i-a;
            if((b+x)%i==0)ans=min(ans,(a+x)/i*(b+x));
        }
        cout<<ans<<endl;
    }
    return 0;
}
