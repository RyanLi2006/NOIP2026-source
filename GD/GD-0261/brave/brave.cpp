#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define ld long double

const int maxn=5e5+10;

int C,T,n,Q,y,L,R,fx,cnt;
ll b,tim;
int x[maxn];
ll a[maxn],suma[maxn];
bool dachuan,block;
bitset<maxn>dead;

//struct SparseTable
//{
//	int t,mn[21][maxn];
//	
//	inline void build()
//	{
//		t=31-__builtin_popcount(n);
//		for (int i=1;i<=n;i++) mn[0][i]=i;
//		for (int j=1;j<=t;j++)
//		{
//			for (int i=1;i<=n-(1<<j);i++)
//			{
//				if (x[mn[j-1][i]]<x[mn[j-1][i+(1<<(j-1))]])
//				{
//					mn[j][i]=mn[j-1][i];
//				}
//				else
//				{
//					mn[j][i]=mn[j-1][i+(1<<(j-1))];
//				}
//			}
//		}
//	}
//	
//	inline int query(int l,int r)
//	{
//		int k=31-__builtin_popcount(r-l+1);
//		if (mn[k][l]<mn[k][r-(1<<k)+1]) return mn[k][l];
//		else return mn[k][r-(1<<k)+1];
//	}
//};

inline void solve()
{
	cin>>n>>Q;
//	if (cnt==29) cerr<<n<<" "<<Q<<"\n";
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
//		if (cnt==29) cerr<<a[i]<<" \n"[i==n];
		suma[i]=suma[i-1]+a[i];
	}
	for (int i=1;i<=n;i++)
	{
		cin>>x[i];
//		if (cnt==29) cerr<<x[i]<<" \n"[i==n];
	}
	x[0]=-1e9-1,x[n+1]=1e9+1;
	while (Q--)
	{
		cin>>b>>y>>tim;
//		if (cnt==29) cerr<<b<<" "<<y<<" "<<tim<<"\n";
		dachuan=false;
		fx=1;
		dead.reset();
//		cout<<"A\n";
		while (tim>=0&&!dachuan)
		{
//			cout<<"B "<<tim<<"\n";
			while (fx==1)
			{
				int nxt=upper_bound(x,x+n+2,y)-x;
//				cout<<"C "<<nxt<<" "<<y<<"\n";
				if (nxt==n+1)
				{
					dachuan=true;
					break;
				}
				tim-=x[nxt]-y;
				if (tim<0) break;
				y=x[nxt];
				if ((!dead[nxt])&&b<a[nxt])
				{
					fx=-1;
					break;
				}
				else
				{
					if (!dead[nxt]) b+=a[nxt];
					dead[nxt]=true;
					if (nxt==n)
					{
						dachuan=true;
						break;
					}
				}
			}
			if (tim<0||dachuan) break;
			while (fx==-1)
			{
				int nxt=lower_bound(x,x+n+2,y)-x-1;
//				cout<<"D "<<nxt<<" "<<y<<"\n";
				if (nxt==0)
				{
					dachuan=true;
					break;
				}
				tim-=y-x[nxt];
				if (tim<0) break;
				y=x[nxt];
				if ((!dead[nxt])&&b<a[nxt])
				{
					fx=1;
					break;
				}
				else
				{
					if (!dead[nxt]) b+=a[nxt];
					dead[nxt]=true;
					if (nxt==1)
					{
						dachuan=true;
						break;
					}
				}
			}
			if (tim<0||dachuan) break;
			int l_=lower_bound(x,x+n+2,y)-x-1,r_=upper_bound(x,x+n+2,y)-x;
			if (a[l_]>b&&a[r_]>b) break;
		}
		cout<<b<<" \n"[Q==0];
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	
	cin>>C>>T;
	while (T--) solve();
	
	return 0;
}
