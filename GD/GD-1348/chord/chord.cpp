#include<bits/stdc++.h>
using namespace std;
long long a,b,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        long long ans=1e18;
        if((b-a)<a){
            ans=a*b/__gcd(a,b);
        }
        long long c=b-a;
        for(int i=1;i*i<=c;i++){
            if(c%i)continue;
            if(i>=a){
                long long b1=b+i-a;
                long long a1=i;
                ans=min(ans,a1/__gcd(a1,b1)*b1);
            }else if(c/i>=a){
                long long b1=b+c/i-a;
                long long a1=c/i;
                ans=min(ans,a1/__gcd(a1,b1)*b1);
            }
        }cout<<ans<<"\n";
    }
}
