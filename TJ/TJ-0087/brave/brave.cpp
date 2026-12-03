#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int a[600005],x[600005];
long long ah[600005],da[600005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,mini,maxi,nxi;;
	long long bi,yi,ri;
	bool to;
	scanf("%d %d",&c,&t);
	for(int ii=0;ii<t;ii++)
	{
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			ah[i]=ah[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=q;i++)
		{
			//cout<<q;
			to=1;
			scanf("%lld %lld %lld",&bi,&yi,&ri);
			if(yi>x[n])
			{
				printf("%lld ",bi);
				continue;
			}
			int l=1,r=n,mid;
			while(l<=r)
			{
				mid=(l+r)>>1;
				if(x[mid]>yi)r=mid-1;
				else l=mid+1;
			}
			nxi=r+1;
			if(abs(x[nxi]-yi)>ri)
			{
				printf("%lld ",bi);
				continue;
			}
			else
			{
				ri-=abs(x[nxi]-yi);
				yi=x[nxi];
				if(bi>=a[nxi])
				{
					bi+=a[nxi];
					maxi=nxi;
					mini=nxi;
				}
				else
				{
					nxi=r;
					to=0;
					if(abs(x[nxi]-yi)>ri)
					{
						printf("%lld ",bi);
						continue;
					}
					else
					{
						ri-=abs(x[nxi]-yi);
						if(bi>=a[nxi])
						{
							bi+=a[nxi];
							maxi=nxi;
							mini=nxi;
						}
						else
						{
							printf("%lld ",bi);
							continue;
						}
					}
				}
			}
			//cout<<to<<'a'; 
			while(ri!=0&&(to||mini>1)&&((!to)||maxi<n))
			{
				//printf(" ( ");
				//printf("(%lld %lld %lld %d) ",nxi,maxi,mini,to);
				if(to)
				{
					if(x[maxi+1]-x[nxi]>ri)
					{
						break;
					}
					else
					{
						ri-=x[maxi+1]-x[nxi];
						if(bi>=a[maxi+1])	
						{
							maxi++;
							nxi=maxi;
							bi+=a[nxi];
						}
						else
						{
							to=0;
							nxi=maxi+1;
						}/**/
					} 
				}
				else
				{
					if(x[nxi]-x[mini-1]>ri)
					{
						break;
					}
					else
					{
						ri-=x[nxi]-x[mini-1];
						if(bi>=a[mini-1])	
						{
							mini--;
							nxi=mini;
							bi+=a[nxi];
						}
						else
						{
							to=1;
							nxi=mini-1;
						}/*/**/
					}
				}
				//printf(" ) ");
			}
			printf("%lld ",bi);
		}
		printf("\n");
	}
	return 0;
} 
