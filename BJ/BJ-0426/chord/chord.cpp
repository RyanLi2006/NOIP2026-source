#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        long long ans=1e9;
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        for(long long i=0;i<=max(a,b);i++){
            long long x=a+i;
            long long y=b+i;
            if((x*y)/__gcd(x,y)<ans){
                ans=(x*y)/__gcd(x,y);
            }
        }
        cout<<ans<<endl;
    }
    return 0;

}
