#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

constexpr int N = 5e5+5;
constexpr ll INF = 1e18;

int n,q;
ll a[N];
int x[N];
ll b;
int y;
ll w;
ll sum[N],sum_[N];
ll cf[N],cf_[N];
int l,r;
bool to;//1 right 0 left

inline void solve()
{
	cin >> b >> y >> w;
	int it=upper_bound(x+1,x+n+1,y)-x-1;
	r=it;
	it=lower_bound(x+1,x+n+1,y)-x;
	l=it;
//	cerr << l << " " << r << "\n";
	to=1;
	while(w)
	{
		if(to)
		{
//			cerr << "NOOOO\n";
			for(int i=r;i<=n;++i)
			{
				it=i;
				if(b-sum[r]<cf[i]) 
				{
					break;
				}
			}
			if(w-(x[it]-y)>=0)
			{
//				cerr << "NOOOO\n";
				r=it;
				b+=sum[it]-sum[r];
				if(it>r) w=w-(x[it]-y);
				if(it>r) y=x[r];
				to=!to;
				if(it!=n)
				{
					if(w>x[it+1]-y)
					{
//						cerr << "NOOOO\n";
						w=w-(x[it+1]-y);
						y=x[it+1];
					}
					else
					{
//						cerr << "NOOOO\n";
						cout << b << " ";
						return ;
					}
				}
				else
				{
					cout << b << " ";
					return ;
				}
			}
			else
			{
				it=upper_bound(x+r+1,x+n+1,w+y)-x-1;
				if(it>r)
					b=b+(sum[it]-sum[r]);
				cout << b << " ";
				return ;
			}
		}//RIGHT
		else
		{
			for(int i=l;i>=1;--i)
			{
				it=i;
				if(b-sum_[l]<cf_[i])
				{
					break;
				}
			}
			if(it==l && l!=1)
			{
				cout << b << " ";
				return ;
			}
			if(w-(y-x[it])>=0)
			{
				l=it;
				b+=sum_[it]-sum_[l];
				if(it<l) w=w-(y-x[it]);
				if(it<l) y=x[l];
				to=!to;
				if(it!=1)
				{
					if(w>x[it]-x[it-1])
					{
						w=w-(x[it]-x[it-1]);
						y=x[it-1];
					}
					else
					{
						cout << b << " ";
						return ;
					}
				}
				else
				{
					cout << b << " ";
					return ;
				}
			}
			else
			{
				for(int i=l;i>=1;--i)
				{
					if(x[i]<y-w) 
					{
						it=i+1;
						break;
					}
				}
				if(it<=l)
					b=b+(sum_[it]-sum_[l]);
				cout << b << " ";
				return ;
			}	
		}//LEFT
	}
	return ;
}

inline void sol()
{
	cin >> n >> q;
	sum[0]=0,sum_[n+1]=0;
	a[n+1]=INF,a[0]=INF;
	for(int i=1;i<=n;++i)
	{
		cin >> a[i];
		sum[i]=0;
	}
	for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
	for(int i=n;i>=1;--i) sum_[i]=sum_[i+1]+a[i];
	for(int i=1;i<=n;++i) cf[i]=a[i+1]-sum[i];
	for(int i=n;i>=1;--i) cf_[i]=a[i-1]-sum_[i];
	
//	==============================
//	for(int i=1;i<=n;++i)
//	{
//		cerr << "sum[i] : " << sum[i] << " ";  
//	}
//	cerr << "\n";
//	for(int i=1;i<=n;++i)
//	{
//		cerr << "cf[i] : " << cf[i] << " ";  
//	}
//	cerr << "\n";
//	for(int i=1;i<=n;++i)
//	{
//		cerr << "sum_[i] : " << sum_[i] << " ";  
//	}
//	cerr << "\n";
//	for(int i=1;i<=n;++i)
//	{
//		cerr << "cf_[i] : " << cf_[i] << " ";  
//	}
//	cerr << "\n";
//	===============================
	
	for(int i=1;i<=n;++i)
	{
		cin >> x[i];
	}
	
	while(q--)
		solve();
		
	cout << "\n";
	return ;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int c,T;
	cin >> c >> T;
	while(T--)
		sol();
	return 0;
}
