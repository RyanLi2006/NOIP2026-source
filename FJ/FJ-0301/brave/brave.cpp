#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005];
int add[500005],req[500005];
/*void read(int &k)
{
	char c=getchar(); k=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9')
	{
		k=(k<<1)+(k<<3)+(int)(c-'0');
		c=getchar();
	}
	return ;
}*/
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		if(c<15||c>17)
		{
			for(int i=1;i<=q;i++)
			{
				int b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				int left,right=1,left0=0,right0=0,cnt=b,dis=0;
				bool flag=false;
				while(right<=n&&x[right]<=y) right++;
				left=right-1;
				if(right>n)
				{
					printf("%lld ",cnt);
					continue;
				}
				if(left<1)
				{
					for(int i=1;i<=n;i++)
					{
						if(cnt>=a[i]&&x[i]-y<=r)
						{
							cnt+=a[i];
						}
						else break;
					}
					printf("%lld ",cnt);
					continue;
				}
				while(true)
				{
					for(;;right++)
					{
						if(right>n)
						{
							flag=true;
							break;
						}
						if(dis+x[right]-y<=r&&cnt>=a[right])
						{
							cnt+=a[right];
							continue;
						}
						dis+=2*(x[right]-y);
						break;
					}
					if(flag||dis>=r||right==right0)
					{
						printf("%lld ",cnt);
						break;
					}
					right0=right;
					for(;;left--)
					{
						if(left<1)
						{
							flag=true;
							break;
						}
						if(dis+y-x[left]<=r&&cnt>=a[left])
						{
							cnt+=a[left];
							continue;
						}
						dis+=2*(y-x[left]);
						break;
					}
					if(flag||dis>=r||left==left0)
					{
						printf("%lld ",cnt);
						break;
					}
					left0=left;
				}
			}
		}
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
				add[i]=add[i-1]+a[i];
			for(int i=1;i<=n;i++)
				req[i]=max(req[i-1],a[i]-add[i-1]);
			for(int i=1;i<=q;i++)
			{
				int b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				int left=1,right=n+1,mid;
				while(left<right)
				{
					mid=(left+right)>>1;
					if(x[mid]-y<=r&&req[mid]<=b)
						left=mid+1;
					else right=mid;
				}
				/*if(left-1==n)
				{
					cout<<endl;
					cout<<add[n];
					cout<<" ";
				}*/
				printf("%lld ",b+add[left-1]);
			}
		}
		printf("\n");
	}
	return 0;
}
