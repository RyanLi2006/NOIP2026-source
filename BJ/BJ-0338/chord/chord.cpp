#include <bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
    if(!y)return x;
    return gcd(y,x%y);
}
int c,t;
long long a,b;
long long g,m,k,l,ad;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d %d",&c,&t);
    for(int i=1;i<=t;i++)
    {
        scanf("%lld %lld",&a,&b);
        if(a<b)
        {
            int temp=a;
            a=b,b=temp;
        }
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        if(a-b<b)
        {
            m=a-b;
            k=b/m;
            l=b-k*m;
            if(l==0)
            {
                printf("%lld\n",k*(k+1)*m);
            }
            else
            {
                printf("%lld\n",(k+1)*(k+2)*m);
            }
        }
        else
        {
            k=a/b;
            l=a-k*b;
            for(int j=0;j<=k-2;j++)
            {
                ad=(b*j+l)/(k-j-1);//加上的值
                if(ad*(k-j-1)==b*j+l)//a=(k-j)b，对于所有j<=k-2,一定有解
                {
                    printf("%lld\n",a+ad);
                    break;
                }
            }
        }
    }
    return 0;
}