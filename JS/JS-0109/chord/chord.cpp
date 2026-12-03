#include <bits/stdc++.h>
using namespace std;
const int N=2e5+19;
#define ll long long
#define test(x) cerr<<"Test: "<<(x)<<'\n'
int read() {
    int x;
    scanf("%d",&x);
    return x;
}
void write(int x,char c='\n') {
	printf("%d%c",x,c);
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while (t--) {
        int a=read(),b=read();
        if (a>b) swap(a,b);
        int x=b-a;
        if (2*a>b) {
            if (a==b) {
                write(b); continue;
            }
            ll res=1LL*a/__gcd(a,b)*b;
            ll ta=1LL*((a+x-1)/x)*x,tb=1LL*((b+x-1)/x)*x;
            res=min(res,1LL*ta/__gcd(ta,tb)*tb);
            printf("%lld\n",res);
        } else {
            int res=1e9;
            for (int i=1;1LL*i*i<=x;++i) {
                if (x%i==0) {
                    if (i>=a) res=min(res,i-a);
                    if (x/i>=a) res=min(res,x/i-a);
                }
            }
            printf("%d\n",b+res);
        }
    }
    return 0;
}