#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 1e18;
ll c,t,a,b,ans;


ll gcd(ll a,ll b){return a % b ? gcd(b,a % b) : b;}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(10 <= c && c <= 12){
            cout<<a*b<<"\n";
            continue;
        }
        else if(16 <= c && c <= 18){
            if(a < b) swap(a,b);
            if(a-b >= b)
                cout<<(a-b)*2<<"\n";
            else{
                cout<<(a-b)*(b/(a-b)+1)*(b/(a-b)+2)<<"\n";
            }
        }
        else if(0 <= c && c <= 9){
            ans = inf;
            for(ll x = 0;x<=a*b;x++){
                ans = min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
            }
            cout<<ans<<"\n";
            continue;
        }
        else{
            if(a < b) swap(a,b);
            if(a-b >= b)
                cout<<(a-b)*2<<"\n";
            else{
                cout<<(a-b)*(b/(a-b)+1)*(b/(a-b)+2)<<"\n";
            }
            continue;
        }
    }
    return 0;
}