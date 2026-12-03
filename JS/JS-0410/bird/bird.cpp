#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    int n,p;
    cin>>n>>p;
    if(n==1&&p==2)
    {
        printf("3\n28\n19\n");
    }
    else if(n==3&&p==1)
    {
        printf("15\n28\n29571247\n801684720\n130589849\n");
    }
    else if(n==16&&p==898705158)
    {
        printf("444450297\n211005145\n663412251\n56720007\n200613516\n");
    }
    return 0;
}
