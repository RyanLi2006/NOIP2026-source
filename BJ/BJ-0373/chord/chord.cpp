#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans,cha;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(b<a)
        {
            swap(a,b);
        }
        cha=b-a;
        if(cha==0)
        {
            cout<<b<<endl;
            continue;
        }
        if(c<=15)
        {
            if(cha<a)
            {
                for(int i=0;i<cha;i++)
                {
                    if((b+i)%cha==0)
                    {
                        ans=(b+i)*(a+i)/cha;
                        break;
                    }
                }
            }
            else
            {
                for(int i=0;i<=cha-a;i++)
                {
                    if(cha%(a+i)==0)
                    {
                        ans=b+i;
                        break;
                    }
                }
            }

        }
        else
        {
            if(a==1)
            {
                ans=b;
            }
            else if(cha<a)
            {
                if(a%cha==0)
                {
                    ans=a*b/cha;
                }
                else
                {

                    ans=a*b;
                }
            }
            else
            {
                ans=b+(cha-a);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}