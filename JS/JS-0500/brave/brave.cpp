#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,j,w;
bool to;
long long a[500005],x[500005],l[500005],r[500005];
vector<long long>cl;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(long long i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(long long i=1;i<=n;i++) scanf("%lld",&x[i]);
        for(long long i=2;i<=n-1;i++)
        {
            l[i]=i-1;
            r[i]=i+1;
        }
        l[1]=0,r[1]=2,l[n]=n-1,r[n]=0;
        while(q--)
        {
            for(long long i=0;i<cl.size();i++)
            {
                if(cl[i]==1) l[1]=-1,r[1]=2;
                else if(cl[i]==n) l[n]=n-1,r[n]=-1;
                l[cl[i]]=cl[i]-1,r[cl[i]]=cl[i]+1;
            }
            cl.clear();
            to=1;
            scanf("%lld%lld%lld",&b,&y,&j);
            if(y>x[n])
            {
                printf("%lld ",b);
                continue;
            }
            for(long long i=1;i<=n;i++)
            {
                if(x[i]>=y)
                {
                    j-=x[i]-y;
                    y=x[i];
                    w=i;
                    break;
                }
            }
            while(j>=0)
            {
                if(w==0) break;
                if(a[w]<=b)
                {
                    b+=a[w];
                    cl.push_back(w);
                    l[r[w]]=l[w];
                    r[l[w]]=r[w];
                }
                else
                {
                    to=!to;
                    if((to&&a[r[w]]>b)||(!to&&a[l[w]]>b)) break;

                }
                if(to)
                {
                    w=r[w];
                    j-=abs(y-x[w]);
                    y=x[w];
                }
                else
                {
                    w=l[w];
                    j-=abs(y-x[w]);
                    y=x[w];
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }

    return 0;
}
