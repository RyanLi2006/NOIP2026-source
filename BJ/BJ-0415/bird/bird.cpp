#include<bits/stdc++.h>
using namespace std;
long long f(long long x,int l,int r,int b[],int i,long long p)
{
    for(int j=l;j<=r;j++)
    {
        b[j]=x;
    }
    if(1<<(x)&i)
        for(int j=1;j<=x+1;j++)
        {
            for(int k=x+1;k<=n;k++)
            {
                return f(x+1,j,k,b,i,p);
            }
        }
    if(x==n)
    {
        long long cnt=0;
        for(int j=1;j<=n;j++)
        {
            cnt+=b[j];
        }
        long long sum=1;
        for(long long j=1;j<=cnt;j++)
        {
            sum=sum*p%1000000007;
        }
        return sum;
    }
}
long long p(long long x,long long y)
{
    
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n;
        long long p;
        int a[5010];
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        //if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)
        //{
            //if
        //}
        //唱
        long long ans=0;
        for(int i=0;i<=(1<<n-1);i++)
        {
            if(1<<(x-1)&i)
            {
                for(int l=1;l<=j;l++)
                {
                    for(int r=j;r<=n;r++)
                    {
                         ans=(ans+f(1,l,r,a,i,p))%1000000007;
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
