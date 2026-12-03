#include<bits/stdc++.h>
using namespace std;
int C,T,A,B;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&C,&T);
    for(;T--;)
    {
        scanf("%d%d",&A,&B);
        if(A>B) swap(A,B);
        int G=B-A;
        long long res=2e18;
        if(!G) res=A;
        for(int i=1;i*i<=G;i++)
            if(G%i==0)
            {
                res=min(res,1ll*((A+i-1)/i)*((B+i-1)/i)*i);
                int j=G/i;
                res=min(res,1ll*((A+j-1)/j)*((B+j-1)/j)*j);
            }
        printf("%lld\n",res);
    }
    return 0;
}