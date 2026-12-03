#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cc,tc;
    cin>>cc>>tc;
    while(tc--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b)cout<<a<<'\n';
        else{
            int c=b-a,ans=a*b/__gcd(a,b);
            for(int i=1;i*i<=c;i++)if(c%i==0){
                int x=((a-1)/i+1)*i,y=((b-1)/i+1)*i;
                ans=min(ans,x*y/__gcd(x,y));
                x=((a-1)/(c/i)+1)*(c/i),y=((b-1)/(c/i)+1)*(c/i);
                ans=min(ans,x*y/__gcd(x,y));
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}