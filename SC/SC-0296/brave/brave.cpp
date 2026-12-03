#include<bits/stdc++.h>
using namespace std;

const int M=5e5+10;
int C,T,b,y00,y,r,lg[M];
int n,m,Q,a[M],x[M],f[M][20];
int sum[M],sumt[M];

void baoli()
{
	int i=1;
	while(y>x[i]&&i<=n) i++;
	if(y>x[n])
	{
		printf("%d ",b);
		return;
	}
	for(i;i<=n;i++)
	{
		r-=x[i]-y;
		if(r<0)
		{
			printf("%d ",b);
			return;
		}
		y=x[i];
		if(b>=a[i]) b+=a[i];
		else
		{
			i--;
			if(i<=1)
			{
				printf("%d ",b);
				return;
			}
			for(i;i>=1;i--)
			{
				r-=y-x[i];
				if(r<0)
				{
					printf("%d ",b);
					return;
				}
				y=x[i];
				if(b>=a[i]) b+=a[i];
				else
				{
					printf("%d ",b);
					return;
				}
			}
			if(i<=1)
			{
				printf("%d ",b);
				return;
			}
		}
	}
	printf("%d ",b);
}

bool sg,death=false;;
int l1,r1,l2,r2,l3,r3,l10;
void init()
{
	for(int j=1;j<=lg[n];j++)
		for(int i=1;i<=n;i++)
			f[i][j]=0;
	m=l1=l2=l3=r1=r2=r3=0;
	sg=true,death=false;
}

int ask(int l,int r)
{
	int k=lg[(r-l)>>1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}

void jump()
{
	l1=1,r1=n;
	while(l1<r1)
	{
		int mid=(l1+r1)>>1;
		if(x[mid]>y) r1=mid;
		else         l1=mid+1;
	}
	if(sg) l10=l1,sg=false;
	
	l2=l1,r2=n;
	while(l2<r2)
	{
		int mid=(l2+r2+1)>>1;
		if(ask(l1,mid)<=b) l2=mid;
		else               r2=mid-1;
	}
	if(b<a[l2]) l2=-1;
	
	l3=l1,r3=n;
	while(l3<r3)
	{
		int mid=(l3+r3+1)>>1;
		if(x[mid]-y<=r) l3=mid;
		else            r3=mid-1;
	}
	if(x[l3]-y>r) l3=-1;
	
	m=min(l2,l3);
	if(r<0||m==-1) return;
	b+=sum[m]-sum[l1-1];
	r=r-x[m]+y;
	y=x[m];
//	cout<<"L: "<<l1<<" "<<l2<<" "<<l3<<" "<<r<<endl;
	return;
}

void work()
{
	scanf("%d%d",&n,&Q);
	init();
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
		f[i][0]=a[i];
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&x[i]);
		sumt[i]=sumt[i-1]+x[i];
	}
	
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int j=1;j<=lg[n];j++)
		for(int i=1;i<=n-(1<<j)+1;i++)
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	
	while(Q--)
	{
		scanf("%d%d%d",&b,&y00,&r);
		y=y00;
		if(y>x[n])
		{
			printf("%d ",b);
			continue;
		}
		bool tp=1;
		while(tp)
		{
			jump();
			if(m==n||m==-1) tp=0;
			if(x[m]-y>r) tp=0;
			if(a[m]>b) tp=0;
			if(r<=0) tp=0;
		}
		if(m==n||y00<x[1])
		{
			printf("%d ",b);
			continue;
		}
		
		l10--;
		if(l10<=1)
		{
			printf("%d ",b);
			continue;
		}
		
		tp=true;
		for(l10;l10>=1&&tp;l10--)
		{
			r-=y-x[l10];
			if(r<0)
			{
				printf("%d ",b);
				tp=0;
			}
			y=x[l10];
			if(b>=a[l10]) b+=a[l10];
			else
			{
				printf("%d ",b);
				tp=0;
			}
		}
		if(l10<=1)
		{
			printf("%d ",b);
			continue;
		}
	}
	puts("");
	return;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
		work();
	
	return 0;
}