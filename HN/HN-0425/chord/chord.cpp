#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ans;
ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    ll x,y;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ans=lcm(a,b);
        x=a-b;
        for(int i=1,j;i*i<=x;i++){
            if(x%i!=0) continue;
            j=x/i;
            y=i-(a%i);
            ans=min(ans,lcm(a+y,b+y));
            y=j-(a%j);
            ans=min(ans,lcm(a+y,b+y));
        }
        cout<<ans<<"\n";
    }
    return 0;
}