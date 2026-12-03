#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,R,a[500005],x[500005],s[500005],dis[500005],need[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        s[0]=0;
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&x[i]);
        }
        for(int i=1;i<=q;i++)
        {
            scanf("%d%d%d",&b,&y,&R);
            int pos=upper_bound(x+1,x+n+1,y)-a,d=0,dir=1,l=pos,r=pos;
            while(d<=R)
            {
            	if(y>a[pos])
            	{
            		y+=a[pos];
            		if(dir==1){
					r=max(r,pos+1);
            		pos=pos+1;
            		if(pos==n+1)break; 
            		d+=a[pos]-a[pos-1];}
            		else{
            			l=min(l,pos-1);
            			pos=pos-1;
            			if(pos==0)break;
            			d+=a[pos+1]-a[pos];
					}
				}
				else
				{
					dir=-dir;
					if(dir==-1)
					{						d+=a[pos]-a[l-1];
						pos=l-1;
						l=l-1;
						if(pos==0)break;
					}
					else
					{
						d+=a[r+1]-a[pos];
						pos=r+1;
						r=r+1;if(pos==n+1)break; 
					}
				}
			}
			printf("%d ",&y);
        }
        putchar('\n');
    }
}

