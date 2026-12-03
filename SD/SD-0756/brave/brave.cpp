#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
const int N=5e5;//6e5
int C,T;
int n,q,lg[N+5];
int a[N+5],x[N+5];
ll b,y,t;

int ST[N+5][19];
void build()
{
	for(int i=1;i<=n;i++)
	{
		ST[i][0]=a[i];
	}
	for(int j=1;j<=lg[n];j++)
	{
		for(int i=1;i<=n-(1<<j)+1;i++)
		{
			ST[i][j]=max(ST[i][j-1],ST[i+(1<<j)-1][j-1]);
		}
	}
}
int MAX(int l,int r)
{
	int len=r-l+1;
	return max(ST[l][lg[len]],ST[r-(1<<lg[len])+1][lg[len]]);
}

ll sum[N+5];
int search_left(int right,ll val)
{
	if(a[right]>val)return right+1;
	int l=1,r=right;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(MAX(mid+1,right)<=val)r=mid;
		else l=mid+1;
	}
	return l;
}
int search_right(int left,ll val)
{
	if(a[left]>val)return left-1;
	int l=left,r=n;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(MAX(left,mid)>=val)r=mid;
		else l=mid+1;
	}
	return l;
}
int search(int id)
{
	if(id>x[n])return n+1;
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(x[mid]>=id)r=mid;
		else l=mid+1;
	}
	return l;
}
int find_left(int right,ll val,int st)
{
	if(st-x[right]>val)return right+1;
	int l=1,r=right;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(st-x[mid]<=t)r=mid;
		else l=mid+1;
	}
	return l;
}
int find_right(int left,ll val,int st)
{
	if(x[left]-st>val)return left-1;
	int l=left,r=n;
	while(l<r)
	{
		int mid=(l+r+1)>>1;
		if(x[mid]-st<=t)l=mid;
		else r=mid-1;
	}
	return l;
}
int id;
int l,r;
int lt,rt;
void query()
{
	cin>>b>>y>>t;
	id=search(y);
	if(id==n+1)
	{
		cout<<b<<" ";
		return;
	}
	l=id-1;r=id;
	while(t>0)
	{
		rt=search_right(r,b);
		//cout<<l<<" "<<r<<" "<<rt<<"\n";
		while(rt!=r-1)
		{
			if(t<=x[rt]-y)
			{
				int res=find_right(r,t,y);
				b+=sum[res]-sum[r-1];
				cout<<b<<" ";
				return;
			}
			if(rt==n)
			{
				b+=sum[n]-sum[r-1];
				cout<<b<<" ";
				return;
			}
			b+=sum[rt]-sum[r-1];
			r=rt+1;
			t-=x[r]-y;
			y=x[r];
			rt=search_right(r,b);
		}
		lt=search_left(l,b);
		while(lt!=l+1)
		{
			if(t<=y-x[lt])
			{
				int res=find_left(l,t,y);
				b+=sum[l]-sum[lt-1];
				cout<<b<<" ";
				return;
			}
			if(lt==1)
			{
				b+=sum[l]-sum[0];
				cout<<b<<" ";
				return;
			}
			b+=sum[l]-sum[lt-1];
			l=lt-1;
			t-=y-x[l];
			y=x[l];
			lt=search_left(l,b);
		}
		if((a[lt]>b&&a[rt]>b)||(a[lt]>b&&rt==0)||(a[rt]>b&&lt==n+1))
		{
			cout<<b<<" ";
			return;
		}
	}
	cout<<b<<" ";
	return;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	build();
	while(q--)
	{
		query();
	}
	cout<<"\n";
}


void lilium()
{
	lg[1]=0;
	for(int i=2;i<=N;i++)lg[i]=lg[i/2]+1;
}
signed main()
{
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	lilium();
	cin>>C>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
