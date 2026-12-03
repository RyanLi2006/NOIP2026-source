#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,x,y,z,fx;
long long a1[514514],a2[514514],a[514514],b[514514];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int o=1;o<=t;o++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a1[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>a2[i];
            a[a2[i]]=a1[i];
        }
        for(int i=1;i<=q;i++)
        {
            cin>>x>>y>>z;
            z%=114514;
            memset(b,0,sizeof(b));
            for(int j=1;j<=n;j++)
            {
                b[a2[j]]=a1[j];
            }
            fx=1;
            for(int j=1;j<=z;j++)
            {
                if(fx==1)y++;
                else y--;
                if(x>=b[y])
                {
                    x+=b[y];
                    b[y]=0;
                }
                else fx=1-fx;
            }
            cout<<x<<endl;
        }
    }
    return 0;
}
