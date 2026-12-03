#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+7;
long long cid,T,n,q;
long long a[N],x[N];
long long mx[N];
long long sum[N];
long long rd()
{
	long long res=0;
	char ch=getchar();
	while(!((ch>='0'&&ch<='9')||ch=='-'))
	ch=getchar();
	long long ok=1;
	if(ch=='-')
	{
		ok=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		res=(res<<1)+(res<<3)+(ch-'0');
		ch=getchar();
	}
	return res*ok;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&cid,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++)
		cin>>a[i];
		for(long long i=1;i<=n;i++)
		{
			x[i]=rd();
		}
		if(!(cid>=15&&cid<=17))
		{
			while(q--)
			{
				long long b,y,r;
				b=rd();
				y=rd();
				r=rd();
				if(x[n]<y)
				{
					printf("%lld ",b);
					continue;
				}
				long long el=1,er=n;
				while(el<er)
				{
					long long mid=(el+er)/2;
					if(x[mid]<y)
					el=mid+1;
					else
					er=mid;
				}
				if(b<a[el]&&el==1)
				{
					printf("%lld ",b);
					continue;
				}
				long long L=el-1,R=el;
				long long cnt=1;
				long long res=0;
				long long lstl=L,lstr=R;
				long long kk=0;
				while(1)
				{ 
					if(res>r)
					break;
					if(kk>=5)
					break;
					if(cnt)
					{
						while(R<=n)
						{
							res+=abs(y-x[R]);
							if(res>r)
							break;
							y=x[R];
							if(b>=a[R])
							{
								b+=a[R];
								R++;
							}
							else
							{
								cnt^=1;
								break;
							}
						}
						
					}
					else
					{
						while(L>=1)
						{
							res+=abs(y-x[L]);
							if(res>r)
							break;
							y=x[L];
							if(b>=a[L])
							{
								b+=a[L];
								L--;
							}
							else
							{
								cnt^=1;
								break;
							}
						}	
					}
					if(L==0||R==n+1)
					break;
					if(lstl==L&&lstr==R)
					kk++;
					else
					{
						kk=0;
					}
					lstl=L,lstr=R;
				}
				printf("%lld ",b);
			}
			puts("");
		}
		else
		{
			mx[1]=a[1];
			for(long long i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i];
			for(long long i=2;i<=n;i++)
			mx[i]=max(mx[i-1],a[i]-sum[i-1]);
			while(q--)
			{
				long long b,y,r;
				b=rd();
				y=rd();
				r=rd();
				if(b<a[1]||abs(y-x[1]>r))
				printf("%lld ",b);
				else
				{
					long long L=1,R=n,ans=0;
					while(L<=R)
					{
						long long mid=(L+R)/2;
						if(mx[mid]<=b&&abs(x[mid]-y)<=r)
						{
							L=mid+1;
							ans=mid;
						}
						else
						R=mid-1;
					}
					printf("%lld ",b+sum[ans]);
				}
			}
			puts("");
		}
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
