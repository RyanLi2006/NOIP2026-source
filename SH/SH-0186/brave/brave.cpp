#include <bits/stdc++.h>

#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se second
#define all(x) x.begin(),x.end()

#define freo(a) freopen(a ".in","r",stdin),freopen(a ".out","w",stdout);
#define fastio ios::sync_with_stdio(0),cin.tie(0);
#define use using std::
use vector;use bitset;use cin;use cout;use ios;use pair;
use shared_ptr;

const int maxn=500005;
int a[maxn],x[maxn];

pair<pii,pii> lst[maxn];
const int inf=0x3f3f3f3f3f3f3f3fll;

inline int abs(int x)
{
	return (x>0)?x:-x;
}

// int perf[maxn];
signed main()
{
	// freopen("brave.in","r",stdin);
	freo("brave")
	fastio
	int c,t;
	cin>>c>>t;
	int cnt=0;
	while (t--)
	{
		int n,q;
		cin>>n>>q;
		for (int i=0;i<n;i++) cin>>a[i];
		for (int i=0;i<n;i++) cin>>x[i];
		for (int i=1;i<=n;i++) lst[i]={{x[i],a[i]},{inf,inf}};
		lst[0]={{-inf,inf},{-inf,0}};
		lst[n+1]={{inf,inf},{0,inf}};
		
		// sort(lst,lst+n+2);
		
		// {坐标，战斗力}，{上一个，下一个}
		
		
		while (q--)
		
		{
		
			for (int i=0;i<n+1;i++) lst[i].se.se=i+1;
			for (int i=1;i<n+2;i++) lst[i].se.fi=i-1;
			int b,y,r;
			cin>>b>>y>>r;
			int bb=b,yy=y,rr=r;
			if (c>=15 && c<=17)
			{
				for (int i=1;i<=n;i++) {
					if (b<lst[i].fi.se)
					{
						break;
					}
					b+=lst[i].fi.se;
				}
				cout<<b<<' ';
				continue;
			}
			
			
			
			int nxt[2];
			nxt[1]=upper_bound(lst,lst+n+2,(pair<pii,pii>){{y,0},{0,0}})-lst;
			nxt[0]=nxt[1]-1;
			int dir=1;
			
			while (1)
			{
				if (c>=10 && c<=12 && b>30)
				{
					for (int i=lst[1].fi.fi;i<=b;i=lst[i].se.se)
					{
						b+=lst[i].fi.se;
					}
					cout<<b<<' ';
					break;
				}
				if (lst[nxt[1]].fi.se>b && lst[nxt[0]].fi.se>b)
				{
					cout<<b;
					break; 
				}	// cout<<r<<' '<<lst[nxt[dir]].fi.fi<<' '<<y<<' '<<abs(lst[nxt[dir]].fi.fi-y)<<'\n';
				r-=abs(lst[nxt[dir]].fi.fi-y);
			
				y=lst[nxt[dir]].fi.fi;
				if (r>=0)
				{
					if (b>=lst[nxt[dir]].fi.se)
					{
						b+=lst[nxt[dir]].fi.se;
						if (dir==0) nxt[dir]=lst[nxt[dir]].se.fi;
						if (dir==1) nxt[dir]=lst[nxt[dir]].se.se;
						if (abs(nxt[dir])==inf)
						{
							cout<<b;
							break;
						}
						
						lst[nxt[0]].se.se=nxt[1],lst[nxt[1]].se.fi=nxt[0];
					}
					else dir^=1;
				}
				if (r<=0)
				{
					cout<<b;
					break;
				}
			}
			if (q!=0) cout<<' ';
			/* if (0 && b==822535903)
			{
				cout<<"\n\n\n";
				cout<<"0 1\n";
				cout<<n<<" 1\n";
				for (int i=0;i<n;i++) cout<<a[i]<<' ';
				cout<<'\n';
				for (int i=0;i<n;i++) cout<<x[i]<<' ';
				cout<<'\n';
				cout<<bb<<' '<<yy<<' '<<rr;
				return 0;
			}*/
		} 
		cnt++;
		cout<<'\n';
	}
	// cout<<cnt;
}
