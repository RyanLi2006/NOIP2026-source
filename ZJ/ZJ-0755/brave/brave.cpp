#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct node
{
	int w,p;//WP is one of my friends
}a[N];
int sum[N][2],maxn[N][20][2];
int lg[N+10];
int n,q;
int c,T;
bool cmp(node x,node y)
{
	return x.p<y.p;
}
int find1(int x)
{
	int l=1,r=n,res=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x<=a[mid].p)
		{
			res=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return res;
}
int maxx(int l,int r,int f)
{
	int t=lg[r-l];
	return max(maxn[l][t][f],maxn[r-(1<<t)+1][t][f]);
}
int find2(int l,int r,int w,int p,long long t)
{
	int res=n+1;
	int pp=find1(p);
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(w<maxx(pp,mid,0)||t<a[mid].p-p)
		{
			res=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return res;
}
int find3(int l,int r,int w,int p,long long t)
{
	int res=0;
	int pp=find1(p)-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(w<maxx(mid,pp,1)||t<p-a[mid].p)
		{
			res=mid;
	//		cout<<maxx(mid,pp,f)<<"%%%"<<endl;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return res;
}
void init()
{
	for(int i=1;i<=20;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			maxn[j][i][0]=max(maxn[j][i-1][0],maxn[j+(1<<i-1)][i-1][0]);
			maxn[j][i][1]=max(maxn[j][i-1][1],maxn[j+(1<<i-1)][i-1][1]);
		}
	}
}
void work()
{
	long long t;
	int s,p;
	scanf("%d%d%lld",&s,&p,&t);//strength,possiblity and time
	int x=find1(p);//还是你们家手写二分写起来不烧心
	int y=x-1;
	while(1)
	{
		int f=0;
		for(;x<=n;x++)
		{
			if(t<a[x].p-p)
			{
				cout<<s<<' ';
				return;
			}
			t-=a[x].p-p;
			p=a[x].p;
			if(a[x].w<=s)
			{
				f=1;
				s+=a[x].w;
			}
			else
			{
				break;
			}
		}
		if(x==n+1) break;
		for(;y>=1;y--)
		{
			if(t<p-a[y].p)
			{
				cout<<s<<' ';
				return;
			}
			t-=p-a[y].p;
			p=a[y].p;
			if(a[y].w<=s)
			{
				f=1;
				s+=a[y].w;
			}
			else
			{
				break;
			}
		}
		if(y==0) break;
		if(f==0)
		{
			break;
		}
	}
	cout<<s<<' ';
}
void solve()
{
	if(c>9)
	{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i].w);
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i].p);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		maxn[i][0][0]=a[i].w-sum[i-1][0];
		sum[i][0]=sum[i-1][0]+a[i].w;
	}
	for(int i=n;i>=1;i--)
	{
		maxn[i][0][1]=a[i].w-sum[i+1][1];
		sum[i][1]=sum[i+1][1]+a[i].w;
	}
	init();
	while(q--)
	{
		long long t;
		int s,p;
		scanf("%d%d%lld",&s,&p,&t);//strength,possiblity and time
		int x=find1(p);
		int y=x-1;
		while(1)
		{
			int pos=find2(x,n,s-sum[y][0],p,t),f=0;
			s+=sum[pos-1][0]-sum[x-1][0];
	//		cout<<x<<' '<<s<<' '<<pos<<endl;
			if(t<a[pos+1].p-p||pos==n+1) break;
			t-=a[pos].p-p;
			p=a[pos].p;
			if(x!=pos)
			{
				x=pos;
				f=1;
			}
			pos=find3(1,y,s-sum[x][1],p,t);
			s+=sum[pos+1][1]-sum[y+1][1];
	//		cout<<x<<' '<<s<<' '<<pos<<endl;
			if(t<p-a[pos-1].p||pos==0) break;
			t-=p-a[pos].p;
			p=a[pos].p;
			if(y!=pos)
			{
				y=pos;
				f=1;
			}
			if(f==0)
			{
				break;
			}
		}
		cout<<s<<' ';
	}
	cout<<'\n';
	}
	else
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i].w);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i].p);
		}
		sort(a+1,a+1+n,cmp);
		while(q--)
		{
			work();
		}
		cout<<'\n';
	}
}
int main()
{
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=500000;i++)
	{
		lg[i]=lg[i/2]+1;
	}
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
