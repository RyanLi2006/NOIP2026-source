#include<bits/stdc++.h>
using namespace std;
const int N=1000009,M=20;
int c,T,a[N],x[N],n,q;
long long f[200009][M],sum[200009];
int g[200009][M];
int check(int y)
{
	int l=0,r=n+1;
	while(l!=r&&l+1!=r)
	{
		int mid=(l+r)/2;
		if(x[mid]<y) l=mid;
		else r=mid;
	}
	return r;
}
void readi(int &x)
{
	x=0; bool f=0;
	char ch=getchar();
	while((ch<'0'||'9'<ch)&&ch!='-')
		ch=getchar();
	if(ch=='-') f=1,ch=getchar();
	while('0'<=ch&&ch<='9')
		x=x*10+ch-'0',ch=getchar();
	if(f) x=-x;
}
void readl(long long &x)
{
	x=0; bool f=0;
	char ch=getchar();
	while((ch<'0'||'9'<ch)&&ch!='-')
		ch=getchar();
	if(ch=='-') f=1,ch=getchar();
	while('0'<=ch&&ch<='9')
		x=x*10+ch-'0',ch=getchar();
	if(f) x=-x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			readi(a[i]);
//			cout<<a[i]<<endl;
//			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			readi(x[i]);
		if(c<=14)//really 12
		{
			while(q--)
			{
				long long b,t; int y;
				readl(b),readi(y),readl(t);
				bool op=1,rember=0; int L=y-1,R=y;
				while(t>0)
				{
					if(op==1)
					{
						int now=check(R);
						int flag=0,jl=0;
						for(int i=now;i<=n&&x[i]-y<=t;i++)
						{
	//						cout<<i<<" ";
							if(b>=a[i]) b+=a[i],flag=1,jl=i;
							else break;
						}
	//					cout<<endl;
						if(flag==1)
						{
							if(jl==n) break;
							if(x[jl+1]-y>=t) break;
							t-=(x[jl+1]-y);
							y=x[jl+1],op=0,R=y;
						}
						else if(rember==0)
						{
							if(now>n) break;
							if(x[now]-y>=t) break;
							rember=1;
							t-=(x[now]-y);
							y=x[now],op=0,R=y;
						}
						else break;
					}
					else 
					{
						int now=check(L),chu=now-1;
						if(x[now]==L) chu=now;
						int flag=0,jl=0;
						for(int i=chu;i>=1&&y-x[i]<=t;i--)
						{
							if(b>=a[i]) b+=a[i],flag=1,jl=i;
							else break;
						}
						if(flag==1)
						{
							if(jl==1) break;
							if(y-x[jl-1]>=t) break;
							t-=(y-x[jl-1]);
							y=x[jl-1],op=1,L=y;
						}
						else break;
					}
				}
				printf("%lld ",b);
	//			cout<<endl<<"----------------"<<endl; 
			}
			printf("\n");
		}
		else if(15<=c&&c<=19)
		{
//			cout<<"111"<<endl;
			for(int i=1;i<=n;i++)
				sum[i]=sum[i-1]+a[i];
			for(int i=0;i<n;i++)
			{
				f[i][0]=a[i+1];
				g[i][0]=i+1;
			}
			g[n][0]=n;
			f[n][0]=0;
			for(int j=1;j<M;j++)
				for(int i=n;i>=0;i--)
					g[i][j]=g[g[i][j-1]][j-1];
			for(int j=1;j<M;j++)
				for(int i=n;i>=0;i--)
				{
					f[i][j]=max(f[i][j-1],f[g[i][j-1]][j-1]-(sum[g[i][j-1]]-sum[i]));
//					cout<<i<<" "<<j<<" "<<f[i][j]<<endl;
				}
			while(q--)
			{
				long long b,t; int y;
				readl(b),readi(y),readl(t);
				int now=0;
				for(int j=M-1;j>=0;j--)
				{
//					cout<<x[g[now][j]]-y<<" "<<f[now][j]<<" *";
					if(b>=f[now][j]&&x[g[now][j]]-y<=t)
						b+=(sum[g[now][j]]-sum[now]),now=g[now][j];
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
		else 
		{
			while(q--)
			{
				long long b,t; int y;
				readl(b),readi(y),readl(t);
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	return 0;
}
//bool op=1;
//			int R=y,L=y;
//			while(t>0)
//			{
//				if(op==1)
//				{
//					int l=0,r=n+1;
//					while(l!=r&&l+1!=r)
//					{
//						int mid=(l+r)/2;
//						if(a[mid]<y) l=mid;
//						else r=mid;
//					}
//					int now=l;
//					int l=now-1,r=n+1;
//					while(l!=r&&l+1!=r)
//					{
//						int mid=(l+r)/2;
//						if(x[mid]-y>t) r=mid;
//						else if(sum[mid]-sum[now-1]>=)
//						else 
//					}
//				}
//			}
