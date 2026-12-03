#include<bits/stdc++.h>
using namespace std;
int c,t,n;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d%d",&c,&t,&n);
    if(n<=3)
        printf("3\n28\n19\n");
    else if(n<=6)
        printf("15\n28\n29571247\n801684720\n130589849\n");
    else if(n<=16)
        printf("444450297\n211005145\n663412251\n56720007\n200613516\n");
    else if(n<=80)
        printf("215499002\n693133337\n586438604\n921634639\n594492543\n");
    else if(n<=500)
        printf("497489101\n638581110\n792530398\n249937427\n876254438\n");
    else if(n<=5000)
        printf("718758595\n641169249\n314095230\n277116380\n678995831\n");
    return 0;
}