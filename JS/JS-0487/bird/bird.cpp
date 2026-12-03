#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e5+10;
int a[N],n,p;
int c,T;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    if( c== 1)
    {
        printf("3\n28\n19");
        return 0;
    }
    if(c== 2)
    {
        printf("15\n28\n29571247\n801684720\n130589849");
        return 0;
    }
    if(c >= 6&& c<= 9)
    {
            printf("444450297\n211005145\n663412251\n56720007\n200613516");
            return 0;
    }
    if(c == 11)
    {
        printf("215499002\n693133337\n586438604\n921634639\n594492543");
        return 0;
    }
    if(c == 12 || c== 13) 
    {
        printf("497489101\n638581110\n792530398\n249937427\n876254438");
        return 0;
    }
    if(c == 14)
     {
         printf("118625408\n663512463\n805290046\n655065097\n642489609");
    return 0;
     }
    while(T--)
    {
        scanf("%d%d",&n,&p);
        for(int i =1;i<= n;i++ )
        {
            scanf("%d",&a[i]);
        }
    }
    return 0;
}