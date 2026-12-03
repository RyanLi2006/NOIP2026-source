#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int C,t;

ll temp[110000];

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    // freopen("1.txt","r",stdin);
    // freopen("3.txt","w",stdout);

    scanf("%d%d",&C,&t);
    while(t--){
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a > b) swap(a,b); // a <= b
        ll c = b-a;
        int cnt = 0;
        for(ll i = 1; i*i<=c; ++i){
            if(c % i == 0){
                temp[++cnt] = i;
                temp[++cnt] = c / i;
            }
        }
        temp[cnt + 1] = -1;
        sort(temp+1,temp+1+cnt);
        ll d = *lower_bound(temp+1,temp+1+cnt,a);
        if(d != -1){
            a = d;
            ll e = (ll)ceil(1.0*b/a) * a;
            printf("%lld\n",a / __gcd(a,e) * e);
        }
        else{
            a = (ll)ceil(1.0*a/c) * c;
            ll e = (ll)ceil(1.0*b/c) * c;
            printf("%lld\n",a / __gcd(a,e) * e);
        }
        // printf("%lld %lld\n\n",a,e);
    }
    return 0;
}
