#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=500001,K=30;
int a[N],b[N],id0[N][K],cnt0[N],cnt1[N],id1[N][K];
long long s[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T,n,q,i,j,pos,p,x;
    long long val0,val1;
    for (scanf("%d%d",&c,&T);T;T--)
    {
        scanf("%d%d",&n,&q);
        for (i=1;i<=n;i++) scanf("%d",&a[i]);
        for (i=1;i<=n;i++) scanf("%d",&b[i]);
        for (i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        for (i=1;i<=n;i++)
        {
            id0[i][0]=i;
            cnt0[i]=1;
            for (j=0;j<cnt0[i-1];j++) if (s[i]-s[id0[i-1][j]]<a[id0[i-1][j]]) id0[i][cnt0[i]++]=id0[i-1][j];
        }
        cnt1[n]=0;
        for (i=n;i;i--)
        {
            id1[i-1][0]=i;
            cnt1[i-1]=1;
            for (j=0;j<cnt1[i];j++) if (s[id1[i][j]-1]-s[i-1]<a[id1[i][j]]) id1[i-1][cnt1[i-1]++]=id1[i][j];
        }
        for (;q;q--)
        {
            scanf("%lld%d%lld",&val0,&pos,&val1);
            p=upper_bound(b+1,b+n+1,pos)-b-1;
            if (p==n||val1<b[p+1]-pos)
            {
                printf("%lld ",val0);
                continue;
            }
            val1-=b[p+1]-pos;
            for (i=j=0;;val1-=b[id1[p][i]]-b[id0[p][j]])
            {
                while (1)
                {
                    x=id1[p][i];
                    if (val0<a[x]) break;
                    i++;
                    if (i==cnt1[p]||val1<b[id1[p][i]]-b[x])
                    {
                        pos=upper_bound(b+1,b+n+1,b[x]+val1)-b-1;
                        val0+=s[pos]-s[x-1];
                        val1=0;
                        break;
                    }
                    val0+=s[id1[p][i]-1]-s[x-1];
                    val1-=b[id1[p][i]]-b[x];
                }
                if (i==cnt1[p]||j==cnt0[p]||val1<b[id1[p][i]]-b[id0[p][j]]) break;
                for (val1-=b[id1[p][i]]-b[id0[p][j]];;)
                {
                    x=id0[p][j];
                    if (val0<a[x]) break;
                    j++;
                    if (j==cnt0[p]||val1<b[x]-b[id0[p][j]])
                    {
                        pos=lower_bound(b+1,b+n+1,b[x]-val1)-b;
                        val0+=s[x]-s[pos-1];
                        val1=0;
                        break;
                    }
                    val0+=s[x]-s[id0[p][j]];
                    val1-=b[x]-b[id0[p][j]];
                }
                if (i==cnt1[p]||j==cnt0[p]||val1<b[id1[p][i]]-b[id0[p][j]]||val0<a[id1[p][i]]) break;
            }
            printf("%lld ",val0);
        }
        printf("\n");
    }
    return 0;
}