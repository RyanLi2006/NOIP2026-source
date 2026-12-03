#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        ll ans=0;
        cin>>a>>b;
        if(a<b) swap(a,b);
        ll c=abs(a-b);
        if(b==1){
                ans=a;
            cout<<ans<<endl;
            continue;
        }
        if(c==0){
            ans=a;
            cout<<ans<<endl;
            continue;
        }
        if(c==1){
            ans=a*b;
            cout<<ans<<endl;
            continue;
        }
        if(a%c!=0){
        if(c%2==0&&b<=c/2){
        a=a+abs(b-c/2);
        b=c/2;
        }
        else{
        a=a+c-(a%c);
        b=b+c-(b%c);
        }}
        int g=__gcd(a,b);
        int x,y;
        x=a/g;
        y=b/g;
        ans=a*y;
        cout<<ans<<endl;
        }


return 0;}
