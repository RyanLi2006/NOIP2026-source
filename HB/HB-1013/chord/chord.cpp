/*
Expectation:75pts
Usage Time:1h05min
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,del;
int c,t;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        del=a-b;
        if(del==0) cout<<a<<"\n";
        else{
            if(del==1) cout<<a*1ll*b<<"\n";
            else{
                if(a%b==0) cout<<a<<"\n";
                else{
                    ll gcd=__gcd(a,b);
                    ll ans=(a/gcd)*1ll*(b/gcd)*gcd;
                    //cout<<ans<<"\n";
                    for(int i=1;i<=del+1;i++){
                        a+=1,b+=1;
                        gcd=__gcd(a,b);
                        ans=min(ans,(a/gcd)*1ll*(b/gcd)*gcd);
                        //cout<<ans<<"\n";
                        if(a%b==0) break;
                    }
                    cout<<ans<<"\n";
                }
            } 
        }
    }
    return 0;
}
//HB-1013 rp++