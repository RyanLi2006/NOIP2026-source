#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--){
        int a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        if(b%a==0){
            printf("%lld\n",b);
            continue;
        }
        int c=b-a,ans;
        if(a<=c){
            int res=c;
            for(int i=1;i<=sqrt(c);i++)if(c%i==0){
                if(i>=a)res=min(res,i);
                if(c/i>=a)res=min(res,c/i);
            }
            printf("%lld\n",b+res-a);
            continue;
        }
        int d=((a-1)/c+1)*c-a;
        a+=d;
        b+=d;
        ans=a*b/__gcd(a,b);
        printf("%lld\n",ans);
    }
    return 0;
}
//4 999

//Igunareo ver.

//That's the end of the dream.