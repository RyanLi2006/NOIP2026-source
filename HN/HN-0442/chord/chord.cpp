#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<"\n";
            continue;
        }
        ans=a*b/__gcd(a,b);
        for(long long i=1;max(a+i,b+i)<=ans;i++){
            ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
