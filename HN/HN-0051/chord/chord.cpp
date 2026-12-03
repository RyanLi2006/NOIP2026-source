#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 2e18;
int c,t,a,b;
void solve(){
    cin>>a>>b;
    if(abs(a-b)==1){
        cout<<a*b<<"\n";
    }else{
        if(a%b==0||b%a==0){
            cout<<max(a,b)<<"\n";
        }else{
            if(a>b)swap(a,b);
            int tmp=abs(a-b),ans=a*b/__gcd(a,b);
            for(int i=1;i<=sqrt(tmp);++i){
                if(tmp%i==0){
                    if(a%i==b%i){
                        int x=i-a%i;
                        ans=min(ans,(a+x)*((b+x)/__gcd(a+x,b+x)));
                    }
                    if(a%(tmp/i)==b%(tmp/i)){
                        int x=tmp/i-a%(tmp/i);
                        ans=min(ans,(a+x)*((b+x)/__gcd(a+x,b+x)));
                    }
                }
            }
            cout<<ans<<"\n";
        }
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}