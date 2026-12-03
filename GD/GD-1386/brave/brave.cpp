#include<bits/stdc++.h>
#define pb push_back
using namespace std;

using ll = long long ;
using vi = vector<int>;

const int inf=1e9+2;
const int N=1.2e7;

struct SMT
{
	int n,cnt;
	vi lc,rc,tr,rt;
	SMT(int n):n(n),rt(n+5)
	{
		cnt=0;
		lc.reserve(N); lc.pb(0);
		rc.reserve(N); rc.pb(0);
		tr.reserve(N); tr.pb(0);
	}
	int newnode()
	{
		cnt++;
		lc.pb(0); rc.pb(0); tr.pb(0);
		return cnt;
	}

	void upd(int u,int &o,int l,int r,int p,int x)
	{
		// cerr<<p<<": "<<l<<" "<<r<<" "<<cnt<<"\n";
		o=newnode();
		tr[o]=tr[u]; lc[o]=lc[u]; rc[o]=rc[u];
		if(l==r)
		{
			tr[o]=max(tr[o],x);
			return ;
		}

		int mid=l+r>>1;
		if(p<=mid) upd(lc[u],lc[o],l,mid,p,x);
		else upd(rc[u],rc[o],mid+1,r,p,x);
		tr[o]=max({tr[o],tr[lc[o]],tr[rc[o]]});
		

	}

	void upd(int ver,int x)
	{
		upd(rt[ver-1],rt[ver],1,n,ver,x);
	}

	int go(int o,int l,int r,int x)
	{

		if(l==r)
		{
			if(tr[o]>x) return l;
			else return 0; // 没有找到
		}

		// cerr<<l<<" "<<r<<": "<<tr[o]<<" "<<tr[lc[o]]<<" "<<tr[rc[o]]<<"\n";

		int mid=l+r>>1;
		if(tr[rc[o]] > x) return go(rc[o],mid+1,r,x);
		else return go(lc[o],l,mid,x);
	}
	int go(int ver,int x) 
	{
		if(ver==0) return 0;
		return go(rt[ver],1,n,x);
	}
};

void solve()
{
	int n,q; cin>>n>>q;
	vi a(n+5),x(n+5);
	x[0]=-inf; x[n+1]=inf;
	a[0]=a[n+1]=inf;
	vector<ll> s(n+5);
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];

	SMT ltr(n),rtr(n);
	for(int i=1;i<=n;i++)
	{
		ltr.upd(i,a[i]);
		rtr.upd(i,a[n-i+1]);
	}

	while(q--)
	{
		int y; ll b,rest; cin>>b>>y>>rest;
		int pos=lower_bound(x.begin()+1,x.begin()+1+n,y)-x.begin();
		if(x[pos]-y>rest||pos>n)
		{
			cout<<b<<" ";
			continue ;
		}
		rest-=x[pos]-y;

		auto query=[&](int l,int r)->ll
		{
			if(r<l) return 0;
			rest-=x[r]-x[l];
			return s[r]-s[l-1];
		};
		// cerr<<pos<<" "<<rest<<": "<<b<<"\n";

		// [l,r] 是已访问区间
		int isR=1,l=pos,r=pos-1;
		while(rest&&pos&&pos!=n+1) // 每一个 round 里，走到了 pos，但 pos 未消灭, 每次乘以 2, log V
		{
			int L=ltr.go(pos-isR,b),R=n-rtr.go(n-pos+1,b)+1;
			// cerr<<L<<" "<<R<<" "<<isR<<": "<<pos<<" "<<rest<<"\n";
			// cerr<<rtr.go(n-pos+1,b)<<" "<<n<<": "<<rtr.tr[rtr.rt[6]]<<"\n";
			// cerr<<b<<" "<<a[R]<<"\n";
			if(a[R]<=b) R=n+1;
			if(isR)
			{
				if(x[R]-x[pos]>rest) break; // 不够跳
				// cerr<<r+1<<" "<<R-1<<"\n";
				b+=query(r+1,R-1); r=R-1;
				// cerr<<b<<" "<<pos<<"\n";
				pos=R; 
				if(b>=a[R]) continue ; // 下一个 round

				isR=0;
				if(x[pos]-x[L]>rest) break; // 不够跳
				// cerr<<L+1<<" "<<l-1<<"\n";
				b+=query(L+1,l-1); l=L+1;
				pos=L;
				if(b>=a[L]) continue ;

				if(x[R]-x[pos]>rest||a[R]>b) break; // 卡死
				else
				{
					pos=R;
					isR=1;
					continue ;
				}
			}
			else
			{
				if(x[pos]-x[L]>rest) break; // 不够跳
				b+=query(l-1,L+1); l=L+1;
				pos=L;
				if(b>=a[L]) continue ;

				isR=1;
				if(x[R]-x[pos]>rest) break; // 不够跳
				b+=query(r+1,R-1); r=R-1;
				pos=R;
				if(b>=a[R]) continue ; // 下一个 round

				if(x[pos]-x[L]>rest||a[L]>b) break; // 卡死
				else
				{
					pos=L;
					isR=0;
					continue ;
				}
			}
			// cerr<<pos<<" "<<b<<" "<<rest<<"\n";
		}

		// cerr<<isR<<" "<<b<<" "<<rest<<" "<<pos<<"\n";
		if(isR&&pos!=n+1)
		{
			int ed=upper_bound(x.begin()+1,x.begin()+1+n,rest+x[pos])-x.begin()-1;
			b+=query(pos,ed);
		}
		else if(pos)
		{
			int ed=lower_bound(x.begin()+1,x.begin()+1+n,rest+x[pos],greater<int>())-x.begin();
			// cerr<<ed<<"\n";
			b+=query(ed,pos-1);
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--) {solve();}
}
// g++ brave.cpp -o brave -std=c++14 -O2 "-Wl,--stack=256000000" && .\brave