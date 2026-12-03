#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;cin>>C>>T;
    while(T--){
        ll a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<b<<"\n";
            continue;
        }
        if(b-a==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(b<=1000){
            ll ans=a*b;
            for(int i=1;i<=b;i++){
                if(a%i==b%i){
                    int x=(b+i-1)/i*i-b;
                    ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
                }
            }
            cout<<ans<<"\n";
            continue;
        }
        if(b-a<=10000){
            ll del=b-a;
            ll ans=a*b;
            for(int i=1;i<=del;i++){
                ll x=(b+i-1)/i*i-b;
                ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
            }
            cout<<ans<<"\n";
            continue;
        }
        ll del=b-a;
        ll x=(b+del-1)/del*del-b;
        cout<<(a+x)/__gcd(a+x,b+x)*(b+x)<<"\n";
    }
    return 0;
}