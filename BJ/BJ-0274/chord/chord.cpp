#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=a*b/__gcd(a,b),c=abs(a-b);
        if(c>10000){
            for(int i=1;i*i<=c;i++){
                if(c%i==0){
                    int x=i-a%i;
                    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                    if(i!=c/i){
                        int x=(c/i)-a%(c/i);
                        ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                    }
                }
            }
        }else for(int i=0;i<=c;i++) ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
        cout<<ans<<'\n';
    }return 0;
}
