#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y) {
    while (y != 0) {
        long long tmp = y;
        y = x%y;
        x = tmp;
    }
    return x;
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    for (int o=1;o<=t;o++) {
        long long a,b;
        scanf("%lld%lld",&a,&b);
        if (a == b) {
            printf("%lld\n",a);
            continue;
        }
        if (b > a) {
            swap(a,b);
        }
        long long c = a-b;
        long long ans = a/gcd(a,b)*b,x;
        for (int i=1;i*i<=c;i++) {
            if (c%i == 0) {
                x = ((a%i==0)?0:(i-(a%i)));
                ans = min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
                x = ((a%(c/i)==0)?0:((c/i)-(a%(c/i))));
                ans = min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}