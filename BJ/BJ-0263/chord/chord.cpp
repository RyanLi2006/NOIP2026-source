#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,cnt,gcd,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=9e18;
        cin>>a>>b;
        gcd=__gcd(a,b);
        if(a<b){
            swap(a,b);
        }
        if(!(a%b)){
            cout<<a<<"\n";
            continue;
        }
        if(a-b==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(16<=c&&c<=18){
            cout<<(a/(a-b)+1)*(b/(a-b)+1)*(a-b)<<"\n";
            continue;
        }
        a/=gcd;
        b/=gcd;
        d=a-b;
        for(int i=0;i<=d;i++){
            ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
        }
        cout<<gcd*ans<<"\n";
    }
    return 0;
}
