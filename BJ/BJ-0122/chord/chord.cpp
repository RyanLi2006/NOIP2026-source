#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a,b,ans;
void calc(ll u){
    ll det=u-(a%u);
    //if(op==4 && i==5) cout <<det <<" ";
    ans=min(ans,(a+det)*(b+det)/(__gcd(a+det,b+det)));
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >>c >>t;
    for(int op=1;op<=t;op++){
        cin >>a >>b;
        ans=(a*b)/(__gcd(a,b));
        ll opt=abs(a-b);
        for(int i=1;i*i<=opt;i++){
            if(opt%i==0){
                calc(i);
                calc(opt/i);
            }
        }
        cout <<ans <<'\n';
    }
    return 0;
}
