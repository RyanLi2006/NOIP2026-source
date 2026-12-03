#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,s,t;
void h(ll y){
    ll x=y-1-(a-1)%y;
    ll p=(a+x)*(b+x)/y;
    if(p<s) s=p;
}
ll sol(){
    scanf("%lld%lld",&a,&b);
    if(a==b) return a;
    if(a<b) swap(a,b); s=2e18;
    for(ll i=1;i*i<=a-b;i++)
    if((a-b)%i==0) h(i),h((a-b)/i);
    return s;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&t,&t);
    while(t--)
    printf("%lld\n",sol());
    return 0;
}