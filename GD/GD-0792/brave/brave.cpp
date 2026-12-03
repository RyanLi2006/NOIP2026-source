#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 1;
int c,t,n,q,a[N],x[N],l,r,mid;
bool lost[N],direct,no;
struct brave
{
    int b,y;
    ll r;
}br[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        for(int i=1;i<=n;i++)
            scanf("%d",&x[i]);
        for(int i=1;i<=q;i++)
        {
            scanf("%d%d%lld",&br[i].b,&br[i].y,&br[i].r);
            l=1,r=n,direct=1,no=1;
            memset(lost,false,sizeof lost);
            while(r-l>1)
            {
                if(x[1]>br[i].y)
                {
                    r=l=1;
                    break;
                }
                if(x[n]<br[i].y)
                {
                    l=r=n;
                    break;
                }
                mid=(l+r)>>1;
                if(x[mid]>br[i].y)
                    r=mid;
                else if(x[mid]<br[i].y)
                    l=mid;
            }
            if(r==1)
            {
                while(br[i].r-(x[r]-br[i].y)>=0&&br[i].b>=a[r])
                {
                    br[i].r-=(x[r]-br[i].y);
                    br[i].y=x[r];
                    lost[r]=1;
                    br[i].b+=a[r++];
                }
            }
            else if(l==n)
            {
                printf("%d ",br[i].b);
                continue;
            }
            else
            {
                while((direct&&br[i].r-(x[r]-br[i].y)>=0)||(!direct&&br[i].r-(br[i].y-x[l])>=0))
                {
                    if((br[i].b<a[l]&&br[i].b<a[r])||r>n||l<1)
                        break;
                    while(br[i].r-(x[r]-br[i].y)>=0&&br[i].b>=a[r]&&r<=n&&direct==1)
                    {
                        if(lost[r])
                        {
                            r++;
                            continue;
                        }
                        br[i].r-=(x[r]-br[i].y);
                        br[i].y=x[r];
                        lost[r]=1;
                        br[i].b+=a[r++];
                    }
                    if(direct&&br[i].b<a[r])
                    {
                        direct=no=0;
                    }
                    while(br[i].r-(br[i].y-x[l])>=0&&br[i].b>=a[l]&&!lost[r]&&l>=1&&!direct)
                    {
                        if(lost[l])
                        {
                            l--;
                            continue;
                        }
                        br[i].r-=(br[i].y-x[l]);
                        br[i].y=x[l];
                        lost[l]=1;
                        br[i].b+=a[l--];

                    }
                    if(!direct&&br[i].b<a[l])
                    {
                        direct=1;
                    }
                }
            }
            printf("%d ",br[i].b);
        }
        printf("\n");
    }
    return 0;
}