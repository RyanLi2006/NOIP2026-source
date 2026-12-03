#include<bits/stdc++.h>
using namespace std;
long long read()
{
    long long x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-')
            f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
        x=x*10+ch-'0',ch=getchar();
    return f*x;
}
long long c,t,a,b;
vector<int> v;
bool vis[100005];
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    if(c>=16 && c<=18)
    {
        while(t--)
        {
            a=read(),b=read();
            long long k=a-b,d=(a+k-1)/k,e=(b+k-1)/k;
            cout<<min(a*b,d*e*k)<<"\n";
        }
    }
    else
    {
        for(int i=2;i<=10000;i++)
        {
            if(vis[i])
                continue;
            for(int j=i;j<=10000;j+=i)
                vis[j]=1;
            v.push_back(i);
        }
        while(t--)
        {
            a=read(),b=read();
            if(a<b)
                swap(a,b);
            long long x=a-b;
            if(a-b==0)
                cout<<a;
            else if(a-b==1)
                cout<<a*b;
            else
            {
                vector<int> p;
                for(int i=0;i<v.size();i++)
                {
                    while(x%v[i]==0)
                        x/=v[i],p.push_back(v[i]);
                }
                long long ans=a*b,n=p.size(),k=1;
                for(int i=1;i<=(1<<n)-1;i++)
                {
                    k=1;
                    for(int j=0;j<n;j++)
                        if(i&(1<<j))
                            k*=p[j];
                    long long d=(a+k-1)/k,e=(b+k-1)/k;
                    ans=min(ans,d*e*k);
                }
                cout<<ans;
            }
            cout<<'\n';
        }
    }
    return 0;
}
