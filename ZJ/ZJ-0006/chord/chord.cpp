//big#Surprise@26
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;

int T;

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%*d%d",&T);
    while(T--) {
        int a,b;
        scanf("%d%d",&a,&b);
        if(a>b) swap(a,b);
        if(a==b) {
            printf("%d\n",a);
            continue;
        }
        int d=b-a;
        ll ans=inf;
        for(int i=1;i*i<=d;i++) if(d%i==0) {
            int m=(i-a%i)%i;
            ans=min(ans,1ll*(a+m)/i*(b+m));
            m=(d/i-a%(d/i))%(d/i);
            ans=min(ans,1ll*(a+m)/(d/i)*(b+m));
        }
        printf("%lld\n",ans);
    }
    return 0;
}
//8:43