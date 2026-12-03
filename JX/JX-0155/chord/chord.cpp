#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll a,b;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(c>=10&&c<=12){
            cout<<a*b<<'\n';
            continue;
        }
        if(a-b==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        ll t=1,c=a-b;
        while(a>b*t) t++;
        t--;
        ll ans=a*b/__gcd(a,b);
        ll tt=1;
        while(c*tt<b) tt++;
        c*=tt;
        for(int i=1;c/i>=b;i++){
            ll x=c/i-b;
            ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
