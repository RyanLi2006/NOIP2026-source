#include<bits/stdc++.h>
using namespace std;
long long maxn;
long long c,t,a,b;
long long x[55],y[55];
void ss(long long g,long long s,long long h)
{   if(g==h+1)
    {   if(a%s==0)
            maxn=min(maxn,a/s*b);
        else
            maxn=min(maxn,(a/s+1)*(b/s+1)*s);
        return;
    }
    long long m=1;
    ss(g+1,s,h);
    for(long long i=1;i<=y[g];i++)
    {   m*=x[g];
        ss(g+1,s*m,h);
    }
}
int main()
{   freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {   cin>>a>>b;
        long long m=max(a,b)-min(a,b);
        if(m==0)
        {   cout<<a<<endl;
        }
        else if(m==1)
        {   cout<<a*b<<endl;
        }
        else
        {
            memset(x,0,sizeof(x));
            memset(y,0,sizeof(y));
            long long s=0,mm=m;
            maxn=a*b;
            for(long long i=2;i*i<=m;i++)
            {
                if(m%i==0 and i*i!=m)
                {   x[++s]=i;
                    while(mm%i==0)
                    {   mm/=i;
                        y[s]++;
                    }
                    x[++s]=m/i;
                    while(mm%(m/i)==0)
                    {   mm/=(m/i);
                        y[s]++;
                    }
                }
                else if(m%i==0)
                {   x[++s]=i;
                    while(mm%i==0)
                    {   mm/=i;
                        y[s]++;
                    }
                }
            }
            if(mm!=1)
            {   x[++s]=mm;
                y[s]++;
            }
            ss(1,1,s);
            cout<<maxn<<endl;
        }
    }
    return 0;
}
