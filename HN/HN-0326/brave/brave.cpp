#include<bits/stdc++.h>
using namespace std;

int c,t;
long long n,q,maxb=-1000005,minb=1000005;
int a[50005],b[50005];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d %d",&c,&t);
    for(int k=t;k>0;k--)
    {
        scanf("%d %d",&n,&q);
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&b[i]);
            if(maxb<b[i]){maxb=b[i];}
            if(minb>b[i]){minb=b[i];}
        }
        for(int l=q;l>0;l--)
        {
            int x,y,r,d=0;
            bool e=true;
            scanf("%d %d %d",&x,&y,&r);
            for(int i=r;i>0;i--)
            {
                if(e){
                        y++;
                }else{
                    y--;
                }
                d=100005;
                if(y>maxb||y<minb){
                    continue;
                }
                for(int j=1;j<=n;j++)
                {
                    if(y==b[j])
                    {
                        d=j;
                        break;
                    }
                }
                if(x>=a[d])
                {
                    x+=a[d];
                }
                if(x<a[d])
                {
                    if(e){e=false;}else{e=true;}
                }
            }
            printf("%d ",x);
        }
        printf("\n");
    }

    return 0;
}
