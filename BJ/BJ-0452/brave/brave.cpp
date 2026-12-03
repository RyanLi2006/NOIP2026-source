#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
bool op[500005];
long long a[500005],x[500005],b[500005],y[500005],r[500005],used[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&x[i]);
        }
        for(int j=1;j<=q;j++)
        {

            scanf("%lld%lld%lld",&b[j],&y[j],&r[j]);
            int k;
            if(y[j]>x[n])
            {
                printf("%lld ",b[j]);
                continue;
            }
            for(int i=1;i<=n;i++)
            {
                if(x[i]>y[j])
                {
                    k=i;
                    break;
                }
            }
            for(int i=1;i<=n;i++)
            {
                used[i]=1;
            }
            while(r[j]>0)
            {
                if(k<=0||k>n) {
                     break;
                }
                if(!op[j])
                {
                    r[j]-=(x[k]-y[j]);
                    y[j]=x[k];
                    if(r[j]<0)
                    {
                        break;
                    }
                }
                else{
                    r[j]-=(y[j]-x[k]);
                    y[j]=x[k];
                    if(r[j]<0) {
                        break;
                    }
                }
                if(b[j]>=a[k])
                {
                    if(used[k]==1)
                    {
                        b[j]+=a[k];
                        used[k]=0;
                    }
                    if(!op[j])
                    {
                        k++;
                    }
                    else k--;
                }
                else if(b[j]<a[k])
                {
                    if(!op[j]) {
                        op[j]=true;
                        k--;
                    }
                    else k++,op[j]=false;
                }
            }
            op[j]=false;
            printf("%lld ",b[j]);
        }
        printf("\n");
        for(int i=1;i<=n;i++)
        {
            a[i]=0;
            x[i]=0;
        }
    }
    return 0;
}
