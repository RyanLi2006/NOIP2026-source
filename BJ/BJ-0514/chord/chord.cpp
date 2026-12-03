#include<bits/stdc++.h>
using namespace std;

#define int long long

int c,t,a,b,ans;
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ans=a*b/__gcd(a,b);
        int c=b-a;
        for(int d=1,x;d*d<=c;d++){
            if(c%d==0){
                x=((a-1)/d+1)*d-a;
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                if(c/d!=d){
                    int d_=c/d;
                    x=((a-1)/d_+1)*d_-a;
                    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
