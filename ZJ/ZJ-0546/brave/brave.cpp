#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long x[500005],y,r,p;
unsigned long long a[500005],b;
long long nxt,lst;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(;t>0;t--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int tt=1;tt<=q;tt++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			lst=0;nxt=n+1;  
			for(int i=1;i<=n;i++) if(x[i]>=y) {nxt=i;break;}
			lst=nxt-1;
			bool w=1,flag=0;
			while(r>=0)
			{
				if(w)
				{
					if(nxt>n) break;
					if(r<x[nxt]-y) break;
					r-=x[nxt]-y;
					y=x[nxt];
					if(b>=a[nxt])
					{
						b+=a[nxt];
						nxt++;
						flag=0;
//						cout<<"victory"<<endl;
					}
					else if(flag) break;
					else
					{
						w=0;
						flag=1;
					}
				}
				else
				{
					if(lst<1) break;
					if(r<y-x[lst]) break;
					r-=y-x[lst];
					y=x[lst];
					if(b>=a[lst])
					{
						b+=a[lst];
						lst--;
						flag=0;
//						cout<<"victory"<<endl;
					}
					else if(flag) break;
					else
					{
						w=1;
						flag=1;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}