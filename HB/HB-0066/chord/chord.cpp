#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
// bool isprime(ll a){
//     if(a==1)return 0;
//     if(a==2)return 1;
//     for(int i=2;i<=sqrt(a);i++){
//         if(a%i==0)return 0;
//     }
//     return 1;
// }

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    ll a,b;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);//a is bigger,b is shorter
        ll delta=a-b;
        if(delta==1){cout<<1LL*a*b<<"\n";
            continue;
        }
        else if(a%b==0){cout<<a<<"\n";
            continue;
        }
        else if(delta<=b){
            ll tmp1=__gcd(a,b);
            ll tmp2=1LL*a*b;
            cout<<tmp2/tmp1<<"\n";
            continue;
        }
        
        // if(isprime(delta)){cout<<delta*2<<"\n";
        //     continue;
        // }
        ll ans=LLONG_MAX;
        for(int i=0;i<=delta;i++){
            ll tmp1=__gcd(a+i,b+i);
            ll tmp2=1LL*(a+i)*(b+i);
            ans=min(ans,tmp2/tmp1);
        }cout<<ans<<"\n";
    }
}