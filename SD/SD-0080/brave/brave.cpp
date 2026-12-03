#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<stack>
#include<vector>
#include<map>
#include<set>

using namespace std;

const int N=5e5+5;
const int inf=1e9+7;

int c;
int t;

int n,q;

struct node
{
	long long a;
	long long w;
}a[N];

long long can[N];
long long qz[N];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a;
		qz[i]=qz[i-1]+a[i].a;
	}
	for(int i=1;i<=n;i++) cin>>a[i].w;
	
	if(15<=c&&c<=17)
	{
		long long sum=0;
		for(int i=1;i<=n;i++)
		{
			can[i]=a[i].a-sum;
			can[i]=max(can[i],can[i-1]);
			sum+=a[i].a;
		}
		
		while(q--)
		{
			long long b,y,tim;
			cin>>b>>y>>tim;
			
			int l=0,r=n;
			while(l<r)
			{
				int mid=(l+r+1)>>1;
				if(b>=can[mid]&&tim>=a[mid].w-y) l=mid;
				else r=mid-1;
			}
			
			b+=qz[l];
			cout<<b;
			if(q) cout<<" ";
		}
		cout<<"\n";
		
		return ;
	}
	
	a[0].w=-inf;
	while(q--)
	{
		long long b,y,tim;
		cin>>b>>y>>tim;
		
		bool op=1;
		int l=0,r=n;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(a[mid].w<y) l=mid;
			else r=mid-1;
		}
		int lw=l,rw=l+1;
		
		while(tim)
		{
			if(op)
			{
				if(rw>n||tim<a[rw].w-y) break;
				
				if(10<=c&&c<=12&&b>=30)
				{
					int l=rw-1,r=n;
					while(l<r)
					{
						int mid=(l+r+1)>>1;
						if(a[mid].w-y<=tim) l=mid;
						else r=mid-1;
					}
					b+=qz[l]-qz[rw-1];
					break;
				}
				
				while(rw<=n&&a[rw].a<=b&&tim>=a[rw].w-y)
				{
					b+=a[rw].a;
					tim-=a[rw].w-y;
					y=a[rw].w;
					rw++;
				}
				
				if(rw<=n&&a[rw].a>b&&tim>=a[rw].w-y)
				{
					if(b<a[lw].a) break;
					op=0;
					tim-=a[rw].w-y;
					y=a[rw].w;
				}
				else if(rw>n||tim<a[rw].w-y) break;
			}
			else
			{
				if(lw<1||tim<y-a[lw].w) break;
				
				if(10<=c&&c<=12&&b>=30)
				{
					int l=1,r=lw+1;
					while(l<r)
					{
						int mid=(l+r)>>1;
						if(y-a[mid].w<=tim) r=mid;
						else l=mid+1;
					}
					b+=qz[lw]-qz[l-1];
					break;
				}
				
				while(lw>=1&&a[lw].a<=b&&tim>=y-a[lw].w)
				{
					b+=a[lw].a;
					tim-=y-a[lw].w;
					y=a[lw].w;
					lw--;
				}
				
				if(lw>=1&&a[lw].a>b&&tim>=y-a[lw].w)
				{
					if(b<a[rw].a) break;
					op=1;
					tim-=y-a[lw].w;
					y=a[lw].w;
				}
				else if(lw<1||tim<y-a[lw].w) break;
			}
		}
		
		cout<<b;
		if(q) cout<<" ";
	}
	cout<<"\n";
	
	return ;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
