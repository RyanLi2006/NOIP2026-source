#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x,int y){
    while(y){
        x%=y;
        swap(x,y);
    }
    return x;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int r=b-a,ans=a/gcd(a,b)*b;
        for(int i=1;i*i<=r;i++){
            if(r%i==0){
                int x=(i-1)-(a-1)%i;
                ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
                int y=(r/i-1)-(a-1)%(r/i);
                ans=min(ans,(a+y)/gcd(a+y,b+y)*(b+y));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
