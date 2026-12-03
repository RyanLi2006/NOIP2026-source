#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
ll a,b,ans,c;
ll gcd(ll a,ll b) {
    return  a==0ll?b:gcd(b%a,a);
}
void work() {
    cin>>a>>b;
    if(a<b)swap(a,b);
    ans=a*b/gcd(b,a);
    c=a-b;
    for(int i=1; i*i<=c; ++i)
        if(c%i==0) {
            ll t=(b+i-1)/i,j=c/i,t1=(b+j-1)/j;
            //j>i i*(j+t)=small *big
            //i*j+i*t i*j j*t1
            ans=min(ans,min(t*i*(j+t),t1*j*(i+t1)));
        }
    cout<<ans<<"\n";
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio((false));
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)work();
}
