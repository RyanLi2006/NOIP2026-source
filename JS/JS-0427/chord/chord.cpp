#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
ll gcd(ll x,ll y){
    if(x<y)swap(x,y);
    return (y==0)?x:gcd(y,x%y);
}
ll lcm(ll x,ll y){
    return (x*y)/gcd(x,y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
            if(a<b)swap(a,b);
            ll ans = lcm(a,b);
            ll q2 = ans/b;
            ll q1 = ans/a;
            if(q2-q1 == 1){cout<<ans<<endl;continue;}
            else if(ans == a){cout<<ans<<endl;continue;}
            else {
                ll ca;
                for(int i = 1;i<=q1;i++){
                    if((i*a/b)-i>=1){
                        for(int k=1;k<=(i*a/b)-i;k++){
                        ll q = i+k;
                        if((i*a-q*b)%(q-i)!=0)continue;
                        ca = (i*a-q*b)/(q-i);
                        ans = min(ans,lcm(a+ca,b+ca));
                        }
                        break;
                    }
                }
                cout<<ans<<endl;
            }
    }
    return 0;
}
