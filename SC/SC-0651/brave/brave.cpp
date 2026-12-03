#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long last,next;
};
long long C,T;
long long n,Q;
long long a[500010];
long long x[500010];
bool vis[500010];
long long book[500010];
node lis[5000010];
long long ch(long long b,long long y,long long t)
{
	for(long long i=1;i<=n;i++)
	{
		vis[i]=0;
		book[i]=-1;
		lis[i].last=i-1;
		lis[i].next=i+1;
	}
	long long flag=0;
	long long num=upper_bound(x+1,x+n+1,y)-x;
	t-=x[num]-y;
//	cout<<b<<" "<<num<<" "<<t<<"---\n";
	if(t<0)
	{
		return b;
	}
	while(1)
	{
		if(num>n&&flag==0)
		{
			return b;
		}
		if(num<1&&flag==1)
		{
			return b;
		}
//		if(t>100)
//		{
//			return -1;
//		}
//		cout<<b<<" "<<num<<" "<<t<<"---\n";
		if(a[num]<=b)
		{
			vis[num]=1;
			b+=a[num];
			long long d=num;
			if(flag==0)
			{
				num=lis[num].next;
				t-=x[num]-x[lis[num].last];
			}
			else
			{
				num=lis[num].last;
				t-=x[lis[num].next]-x[num];
			}
			lis[lis[d].last].next=lis[d].next;
			lis[lis[d].next].last=lis[d].last;
		}
		else
		{
			if(book[num]!=-1)
			{
				return b;
			}
			book[num]=b;
			if(flag==0)
			{
				flag=1;
				num=lis[num].last;
				t-=x[lis[num].next]-x[num];
			}
			else
			{
				flag=0;
				num=lis[num].next;
				t-=x[num]-x[lis[num].last];
			}
		}
		if(t<0)
		{
			return b;
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>Q;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(Q--)
		{
			long long b,y;
			long long t;
			cin>>b>>y>>t;
			long long ans=ch(b,y,t);
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}