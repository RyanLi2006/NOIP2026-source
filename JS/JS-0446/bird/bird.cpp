#include <bits/stdc++.h>
using namespace std;
#define int long long

bool hashy[1000010];
int a[100010];
int b[100010];
int n,p;
const int mod=1e9+7;

int pow(int a,int b)
{
    int p=1;
    for(int i=1;i<=b;i++)
    {
        p*=a;
        p%=mod;
    }
    return p;
}

void f(int x)
{
    int k=x;
    for(int i=n;i>=1;i--)
    {
        b[i]=k/pow(n+1,i-1);
        k%=pow(n+1,i-1);
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            for(int k=i;k<=n;k++)
            {
                int x1=0;
                for(int m=j;m<=k;m++)
                {
                    x1+=i*pow(n+1,m-1);
                }

                for(int m=1;m<j;m++)
                {
                    x1+=b[m]*pow(n+1,m-1);
                }
                for(int m=k+1;m<=n;m++)
                {
                    x1+=b[m]*pow(n+1,m-1);
                }

                if(hashy[x1]==1)
                {
                    continue;
                }
                hashy[x1]=1;
                f(x1);
            }
        }
    }
}

main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        memset(hashy,0,sizeof(hashy));
        cin>>n>>p;
        int x=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            x+=a[i]*pow(n+1,i-1);
        }
        hashy[x]=1;
        f(x);
        int sum=0;
        for(int i=0;i<=pow(n+1,n);i++)
        {
            if(hashy[i]==0)
            {
                continue;
            }
            x=i;
            int s=0;
            //cout<<x<<endl;
            for(int j=n;j>=1;j--)
            {
                b[j]=x/pow(n+1,j-1);
                x%=pow(n+1,j-1);
                s+=b[j];
                //cout<<b[j]<<" ";
            }
            //cout<<endl;
            sum+=pow(p,s);
            sum%=mod;
        }
        cout<<sum<<endl;
    }
    return 0;
}
