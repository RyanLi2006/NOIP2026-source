#include<bits/stdc++.h>
using namespace std;
struct node{
	long long x,cnt;
}a[105];
long long c,t,sum,top,ans;
void check(long long x,long long y)
{
	x=(x%sum==0?x:x/sum*sum+sum);
	y=(y%sum==0?y:y/sum*sum+sum);
	ans=min(ans,x*y/sum);
}
void dfs(long long op,long long x,long long y)
{
//	cout<<op<<" "<<sum<<endl;
	if(op>top)
	{
//		cout<<sum<<endl;
		check(x,y);
		return;
	}
	long long sum_=sum,p=1;
	dfs(op+1,x,y);
	for(long long i=1;i<=a[op].cnt;i++)
	{
		p*=a[op].x;
		sum=sum_*p;
		dfs(op+1,x,y);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		long long x,y;
		cin>>x>>y;
		if(x>y)
		{
			swap(x,y);
		}
		if(x==y)
		{
			cout<<x<<endl;
			continue;
		}
		long long k=y-x;
		top=0;
		for(long long i=2ll;i*i<=k;i++)
		{
			if(k%i==0)
			{
				top++;
				a[top].x=i;
				a[top].cnt=0ll;
				while(k%i==0)
				{
					a[top].cnt++;
					k/=i;
				}
			}
		}
		if(k!=1)
		{
			top++;
			a[top].x=k;
			a[top].cnt=1;
		}
//		for(long long i=1;i<=top;i++)
//		{
//			cout<<a[i].x<<" "<<a[i].cnt<<endl;
//		}
//		cout<<endl;
		sum=1ll,ans=1e18+7;
		dfs(1ll,x,y);
		cout<<ans<<'\n';
	}
}
/*
0 1
63 1000000000
*/
