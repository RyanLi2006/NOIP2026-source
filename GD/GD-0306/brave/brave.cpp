#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=5e5+7;
int n,q;
ll a[N],x[N];
namespace bruteforce
{
	set<pair<ll,ll>> S,s; //pos,atk
	ll atkmx;
	ll pre[N];
	inline ll query(ll atk,ll pos,ll t)
	{
		s=S;
		int d=1;  //-1 or +1
		int los=0;  //连败 
		while(t&&!s.empty())
		{
			set<pair<ll,ll>>::iterator it; 
			if(d==1)
			{
				it=s.upper_bound({pos,-1e9});
				if(it==s.end()) break;
				if(it->first==pos) it++;
				if(it==s.end()) break;
			}
			else
			{
				it=s.upper_bound({pos,-1e9});
				if(it==s.begin()) break;
				it--;
			}
			ll curx=it->first,cura=it->second;
	//		cerr<<"time="<<t<<",cur="<<pos<<" nxt"<<curx<<' '<<cura<<',';
			ll cost=abs(pos-curx);
			t-=cost;
			if(t<0) break;
			pos=curx;
			if(atk>=cura)
			{
				s.erase(it);
				atk+=cura;
				los=0;
	//			cerr<<"win\n";
			}
			else
			{
				d=d*(-1);
				los++;
	//			cerr<<"lose\n";
			}
			if(los>2) break;
//			if(atk>atkmx&&t>0)  //调不出来了 
//			{
//				int cur=lower_bound(x+1,x+n+1,pos)-x;
//				cerr<<"cur at"<<cur<<'\n';
//				if(d==1)
//				{
//					int fa=upper_bound(x+1,x+n+1,pos+t)-x-1;
//					atk+=pre[fa]-pre[cur];
//					cerr<<"skip"<<fa<<'\n';
//					return atk;
//				}
//				else
//				{
//					int fa=lower_bound(x+1,x+n+1,pos-t)-x;
//					if(fa<pos) atk+=pre[cur-1]-pre[fa-1];
//				}
//				return atk;
//			}
		}
		return atk;
	}
	inline void solve()
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		atkmx=*max_element(a+1,a+n+1);
		S.clear();
		for(int i=1;i<=n;i++) S.insert({x[i],a[i]});
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<query(b,y,r)<<' ';
		}
		cout<<'\n';
	}
}
namespace specialC
{
	pair<ll,int> b[N];
	ll s[N];
	inline int firstlose11(ll atk)
	{
		int l=1,r=n+1;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(b[mid].first>atk) r=mid;
			else l=mid+1;
		}
		if(l==n+1) return n+1;
		return b[l].second;
	}
	inline ll query(ll atk,ll pos,ll t)
	{
		int lo; //first lose-1
		int ti; //first timeout
		lo=firstlose11(atk);
		if(atk<a[1]) lo=0;
		ti=upper_bound(x+1,x+n+1,pos+t)-x;
		int fi;  //final
		fi=min(lo,ti-1);
//		cerr<<"lo="<<lo<<' '<<"ti="<<ti<<'\n';
		return s[fi]+atk;
	}
	inline void solve()
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)
		{
			b[i].first=a[i+1]-s[i];
			b[i].second=i;
		}
		sort(b+1,b+n+1);
//		for(int i=1;i<=n;i++) cerr<<b[i].first<<" \n"[i==n];
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<query(b,y,r)<<' ';   //use space!!!
		}
		cout<<'\n';
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		if(15<=cid&&cid<=17) specialC::solve();
		else bruteforce::solve();
	}
	cout.flush();
	return 0;
}
/*
连败2次，就一定不能再获胜了 
特殊性质B：很可能一直连胜 
特殊性质C：必须全连胜 
*/
/*
0 1
5 2
1 2 4 7 80
-10 -9 3 7 16
1 -100 10000
1 -100 100

expect:15 4
*/
