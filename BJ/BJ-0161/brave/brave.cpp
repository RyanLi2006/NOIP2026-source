#include<bits/stdc++.h>
#define int long long
#define inf 1000000000000000000ll
#define pii pair<int,int>
#define lowbit(x) (x&(-x))
using namespace std;
const int Maxn=5e5+5;
int c,t,n,q,a[Maxn],sum[Maxn],x[Maxn],val[Maxn],mx[Maxn],sumt[Maxn];
map<int,int> mm;
void init()
{
	for(int i=1;i<=n;i++)
	{
		sum[i]=0;
		val[i]=0;
		mx[i]=0;
		sumt[i]=0;
	}
}
void gowork()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) 
	{
		cin>>x[i];
		mm[x[i]]=a[i];
	}
	if(c<=9)
	{
		while(q--)
		{
			int b,y,r;cin>>b>>y>>r; // b 攻击力， y 位置， r 时间 
			set<int> s;
			for(int i=1;i<=n;i++) s.insert(x[i]);
			int op=1,flag=0;
			int cnt=0;
			while(1)
			{
				if(s.empty()) break;
				if(!r)
				{
					// cout<<b<<" ";
					break;
				}
				auto p=s.lower_bound(y);
				if(p==s.end()&&op)
				{
					break;
				}
				if(p==s.begin()&&op==0)
				{
					break;
				}
				// if(p!=s.end()&&p!=s.begin()&&mm[*p]>b&&mm[*prev(p)]>b&&lst!=op)
				// {
				// 	break;
				// }
				if(op==1)
				{
					if(flag) 
					{
						p=s.upper_bound(y);
						flag=0;
						// lst=1;
					}
					if(p==s.end()) break;
					int now=*p;
					int ti=now-y;
					if(ti>r) 
					{
						break;
					}
					y=now;
					int ym=mm[now];
					if(ym<=b)
					{
						b+=ym;
						s.erase(now);
					}
					else
					{
						op^=1;
						if(p==s.begin()) break;
						if(mm[*prev(p)]>b) break;
					}
					r-=ti;
				}
				else
				{
					int now=*prev(p);
					int ti=y-now;
					if(ti>r)
					{
						break;
					}
					y=now;
					int ym=mm[now];
					if(ym<=b)
					{
						b+=ym;
						s.erase(now);
					}
					else
					{
						op^=1;
						flag=1;
						auto nxt=s.upper_bound(y);
						if(nxt==s.end()) break;
						// if(mm[*nxt]>y) break;
					}
					r-=ti;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
		mm.clear();
	}
	else if(c>=15&&c<=17)
	{
		mx[0]=-inf;
		for(int i=1;i<=n;i++)
		{
			val[i]=a[i]-sum[i-1];
			sum[i]=sum[i-1]+a[i];
			mx[i]=max(mx[i-1],val[i]);
			if(i>=2) sumt[i]=sumt[i-1]+x[i]-x[i-1];
		}
		// cout<<"!!! "<<'\n';
		// for(int i=1;i<=n;i++) cout<<sumt[i]<<" ";
		// cout<<'\n';	
		while(q--)
		{
			int b,y,r;cin>>b>>y>>r;
			r-=x[1]-y;
			// cout<<"??? "<<r<<'\n';
			if(r<0) cout<<b<<" ";
			else
			{
				int x=upper_bound(mx+1,mx+n+1,b)-mx;
				int p=upper_bound(sumt+1,sumt+n+1,r)-sumt;
				// cout<<x<<" "<<p<<" "<<r<<" "<<b<<'\n';
				cout<<b+sum[min(--x,--p)]<<" ";
			}
		}
		cout<<'\n';
		init();
	}
	// init();
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) gowork();
	return 0;
}
/*
0 1
6 6
14786776 235185824 80827376 155042834 857050515 579285445
-51339793 -51339776 -51339763 -51339747 -51339739 -51339737
315772119 -51339741 311
229706267 -51339784 363
61298069 -51339753 408
475357801 -51339719 504
710252010 -51339781 160
12414916 -51339742 775
*/

// 36