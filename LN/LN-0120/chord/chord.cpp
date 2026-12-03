#include<iostream>
using namespace std;
long long zxgongbeishu(long long i,long long j)
{
    long long linshi1=min(i,j);
    long long linshi2=max(i,j);
    i=linshi1;
    j=linshi2;
    for(long long q=1;q<=i;q++)
    {
        if(j*q%i==0)
        {
            return j*q;
        }
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int q=0;q<t;q++)
    {
        long long a,b;
        cin>>a>>b;
        if((a-b)==1 || (b-a)==1)
        {
            long long s=a*b;
            cout<<s<<endl;
            continue;
        }
        if((a%b)==0 || (b%a)==0)
        {
            cout<<max(a,b)<<endl;
            continue;
        }
        long long ans=1000000000000000005;
        for(long long x=0;x<(a*b);x++)
        {
            long long shu=zxgongbeishu(a+x,b+x);
            if(shu<ans)
            {
                ans=shu;
            }
            if((a+x)%(b+x)==0 || (b+x)%(a+x)==0)
            {
                break;
            }
            if((max(a,b)+x)>ans)
            {
                break;
            }
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
