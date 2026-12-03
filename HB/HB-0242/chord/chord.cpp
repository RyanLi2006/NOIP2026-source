#include<bits/stdc++.h>
using namespace std;
int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*f;
}
int main()
{
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--)
    {
        long long int a,b;
        a=read(),b=read();
        if(a<b) swap(a,b);
        long long int c=a-b;
        if(c==0) cout<<a<<"\n";
        else
        {
            long long ans=a*b;
            for(int i=1;i*i<=c;i++)
            {
                if(c%i==0)
                {
                    long long x=((b-1)/i+1)*i-b;
                    ans=min(ans,(b+x)/i*(a+x));
                    long long j=c/i;
                    x=((b-1)/j+1)*j-b;
                    ans=min(ans,(b+x)/j*(a+x));
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
