#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int m,n;
    cin>>m>>n;
    for(long long i=1;i<=n;i++)
    {
        long long a,b;
        cin>>a>>b;
        long long c=min(a,b);
        long long d=max(a,b);
        if((d-c)==1)
        {
            cout<<c*d;
        }
        else if(d-c==0)
        {
            cout<<c;
        }
        else
        {
            long long cha=d-c;
            long long j,ans;
            if(c>cha)
            {
                for(j=0;j<=d;j++)
                {
                    if((c+j)%cha==0)
                    {
                        break;
                    }
                }
                ans=(c+j)/cha*(d+j);
            }
            else
            {
                for(j=0;j<=d;j++)
                {
                    if((d+j)%(c+j)==0)
                    {
                        break;
                    }
                }
                ans=d+j;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
