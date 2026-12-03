#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
const int N=5e5+2;
int c,t,n,q;
long long b,y,r;
long long a[N],e[N],x[N];
struct node
{
	long long y,b;
	int d;
	bool operator<(const node &o) const{
		if (y!=o.y)
			return y<o.y;
		if (b!=o.b)
			return b<o.b;
		return d<o.d;
	}
};
set<node> st;
tree<long long,null_type,less<long long>,rb_tree_tag,tree_order_statistics_node_update> T;
void solve()
{
	T.clear();
	st.clear();
	cin>>n>>q;
	for (int i=1;i<=n;i++)
		cin>>e[i];	
	for (int i=1;i<=n;i++)
	{
		cin>>x[i];
		T.insert(x[i]);
	}	
	while (q--)
	{
		st.clear();
		for (int i=1;i<=n;i++)
			a[i]=e[i];
		b=y=r=0;
		cin>>b>>y>>r;
		long long tim=0;
		int s=T.order_of_key(y);
		s++;
		int d=1;
		if (y>x[n])
		{
			cout<<b<<" ";
			continue;
		}
		tim+=abs(x[s]-y);
		y=x[s];
		while (tim<=r)
		{
			if ((d==1 and y>x[n]) or (d==-1 and y<x[1]))
				break;
			if (b>=a[s])
			{
				b+=a[s];
				a[s]=0;
			}			
			else
				d=-d;
			if (st.find({y,b,d})!=st.end())
				break;
			st.insert({y,b,d});
			tim+=abs(x[s]-x[s+d]);
			y=x[s+d];
			s+=d;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	for (int i=1;i<=n;i++)
		e[i]=x[i]=a[i]=0;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while (t--)
		solve();
	return 0;
} 
