#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
#ifndef LOCAL
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
#endif
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll diff=b-a;
        if(!diff){
            cout<<a<<endl;
            continue;
        }
        ll ans=1e18;
        if(a>diff){
            ans=(a+diff-1)/diff*diff-a;
        }
        else{
            for(int i=1;i*i<=diff;i++){
                if(diff%i==0){
                    if(a<=i)ans=min(ans,i-a);
                    if(a<=diff/i)ans=min(ans,diff/i-a);
                }
            }
        }
        a+=ans;b+=ans;
        cout<<a/__gcd(a,b)*b<<endl;
    }
    return 0;
}