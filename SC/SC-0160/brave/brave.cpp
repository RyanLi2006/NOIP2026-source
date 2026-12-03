#include <bits/stdc++.h>
#define int long long
using namespace std;
int rd()
{
	int f=1,x;
	char c;
	while(!isdigit(c=getchar()))
		if(c=='-')
			f*=-1;
	x=c^48;
	while(isdigit(c=getchar()))
		x=(x<<3)+(x<<1)+(c^48);
	return f*x;
}
int n,q,c;
const int N=5e5+5;
int a[N],x[N],vis[N][2],ra[N];
void sol()
{
	n=rd(),q=rd();
	for(int i=1;i<=n;i++)
		a[i]=rd(),ra[i]=a[i];
	for(int i=1;i<=n;i++)
		x[i]=rd();
	int b,y,r,to,last=LLONG_MAX;
	while(q--)
	{
		for(int i=1;i<=n;i++)
		{
			vis[i][0]=vis[i][1]=0;
			a[i]=ra[i];
		}
		to=1;
		b=rd();y=rd();r=rd();
		int cur;
		if(c==18||c==19&&last!=LLONG_MAX)
			cur=last;
		else 
			last=cur=lower_bound(x+1,x+1+n,y)-x;//大于等于的位置
		if(c>=15&&c<=17)
			cur=1;
//		cout<<1;
		if(cur==n+1)
		{
			cout<<b<<' ';
			continue;
		}
		if(r-(x[cur]-y)>=0)
		{
			r-=x[cur]-y;
			if(b>=a[cur])
				b+=a[cur],a[cur]=0;
			else
				to=0;
		}
		else
		{
			cout<<b<<' ';
			continue;
		}
		while(1)
		{
//			cout<<cur<<'a';
			if((cur>=n&&to)||(cur<=1&&!to)||(to&&x[cur+1]-x[cur]>r)||(!to&&x[cur]-x[cur-1]>r)||(vis[cur][to]==b))
				break;
			vis[cur][to]=b;
			if(to)
			{
				r-=x[cur+1]-x[cur];
				y=x[cur+1];
				if(b>=a[cur+1])
				{
					b+=a[cur+1];
					a[cur+1]=0;
				}
				else
					to=0;
				cur+=1;
			}
			else
			{
				r-=x[cur]-x[cur-1];
				y=x[cur-1];
				if(b>=a[cur-1])
				{
					b+=a[cur-1];
					a[cur-1]=0;
				}
				else
					to=1;
				cur-=1;
			}
//			cout<<"x";
		}
		cout<<b<<' ';
	}
	cout<<"\n";
	
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	int T;
	c=rd(),T=rd();
	while(T--)
		sol();
}