#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N=500010;
const ll INF=4e18;

int n,m;
int a[N],x[N];
ll s[N],maxx[N];
ll b,y,r;

void solve1()
{
	int t=1;
	int L,R,p,OL;
	p=lower_bound(x+1,x+1+n,y)-x;
	if(p==n+1)
	{
//		printf("%lld ",b);
		
		printf("%lld",b);
		if(m) printf(" ");
		
		return ;
	}
	L=p,R=p-1;
	OL=L;
//	printf("(%d, %d)\n",L,R);
	p=y;//当前位置
	while(true)
	{
//		printf("(%d, %d)\n",L,R);
		if(t==1)
		{
			int pre=R;
			bool flag=false;
			while(R<n&&r>=abs(x[R+1]-p))
			{
				r-=abs(x[R+1]-p);
				p=x[R+1];
				if(b<a[R+1])
				{
					flag=true;
					break;
				}
				b+=a[R+1];
				R++;
				if(!r)
				{
//					printf("%lld ",b);
					
					printf("%lld",b);
					if(m) printf(" ");
					
					return ;
				}
			}
			
			if(!r)
			{
				printf("%lld",b);
				if(m) printf(" ");
				return ;
			}
			
//			printf("(%d, %d)\n",L,R);
			if(R==n||(L!=OL&&R==pre)||!flag)
			{
//				printf("%lld ",b);
				
				printf("%lld",b);
				if(m) printf(" ");
				
				return ;
			}
			t=0;
		}
		else
		{
			int pre=L;
			bool flag=false;
			while(L>1&&r>=abs(x[L-1]-p))
			{
				r-=abs(x[L-1]-p);
				p=x[L-1];
				if(b<a[L-1])
				{
					flag=true;
					break;
				}
				b+=a[L-1];
				L--;
				if(!r)
				{
//					printf("%lld ",b);
					
					printf("%lld",b);
					if(m) printf(" ");
					
					return ;
				}
			}
			
			if(!r)
			{
				printf("%lld",b);
				if(m) printf(" ");
				return ;
			}
			
			if(L==1||L==pre||!flag)
			{
//				printf("%lld ",b);
				
				printf("%lld",b);
				if(m) printf(" ");
				
				return ;
			}
			t=1;
		}
	}
}

void solve2()
{
	int p=upper_bound(x+1,x+1+n,r+y)-x;
	if(p==1)
	{
		printf("%lld",b);
		if(m) printf(" ");
		return ;
	}
	
	int l=1,r=p-1;
	while(l<r)
	{
		int mid=l+r>>1;
		if(maxx[mid]>b) r=mid;
		else l=mid+1;
	}
	
	if(maxx[r]<=b)
	{
		b+=s[p-1];
		printf("%lld",b);
		if(m) printf(" ");
		return ;
	}
	printf("%lld",b+s[r-1]);
	if(m) printf(" ");
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("t.out","w",stdout);
	
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		
		if(15<=C&&C<=17)
		{
			s[0]=0;
			maxx[0]=-INF;
			for(int i=1;i<=n;i++)
			{
				s[i]=s[i-1]+a[i];
				maxx[i]=max(maxx[i-1],s[i]-2ll*s[i-1]);
			}
		}
		
		while(m--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			
			if(15<=C&&C<=17) solve2();
			else solve1();
		}
		printf("\n");
	}
	
	return 0;
}