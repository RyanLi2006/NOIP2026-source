#include<bits/stdc++.h>
#define int long long
#define rep(x,y,z) for(int x=y;x<=z;++x)
#define per(x,y,z) for(int x=y;x>=z;--x)
#define endl '\n'
using namespace std;
int a,b;
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b)cout<<a<<endl;
    else if(!(b%a))cout<<b<<endl;
    else{
        int ans=a*b/__gcd(a,b),c=b-a,sq=sqrt(c);
        rep(i,1,sq)
            if(!(c%i)){   
                if(i>=a)ans=min(ans,i*(b+i-a)/i);
                if(c/i>=a)ans=min(ans,(b+c/i-a));
            }
        ans=min(ans,(a+c-1)*(b+c-1)/__gcd(a+c-1,c));
        cout<<ans<<endl;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}