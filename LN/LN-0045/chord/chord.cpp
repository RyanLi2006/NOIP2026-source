#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=4e18;
ll gcd(ll a,ll b) {
    return b?gcd(b,a%b):a;
}
ll lcm(ll a,ll b) {
    return (ll)a*b/gcd(a,b);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--) {
        int a,b;
        scanf("%d%d",&a,&b);
        if(a==b) {
            printf("%d\n",a);
            continue;
        }
        ll c=abs(a-b);

        if((c/a)>1) c=c/(c/a);
        if((c/b)>1) c=c/(c/b);

        ll d1=(a+c-1)/c*c,d2=(b+c-1)/c*c;
        printf("%lld\n",lcm(d1,d2));
    }
    return 0;
}