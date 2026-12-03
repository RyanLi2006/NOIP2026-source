#include <bits/stdc++.h>
using namespace std;

int c,T;
long long a,b;
long long ans;

void update(long long x){
    long long nwa = ((a-1)/x+1)*x;
    long long ad = nwa-a;
    long long nwb = b+ad;
    ans = min(ans,nwa*nwb/x);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        ans = 1e18;
        if(a < b) swap(a,b); //a>=b
        int delta = a-b;
        if(delta == 0){
            printf("%lld\n",a);
            continue;
        }
        for(long long i = 1; i*i <= delta; i++){
            if(delta % i == 0){
                update(i);
                update(delta/i);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
