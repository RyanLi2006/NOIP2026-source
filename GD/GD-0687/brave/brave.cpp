#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e6+5;
ll tree[maxn*4];
int lowbit(int x)
{
	return x&(-x);
}
void add(int i, ll delta)
{
	while(i<=maxn)
	{
		tree[i]==delta; 
		i+=lowbit(i);
	}
}
ll query(int i)
{
	ll sum=0;
	while(i>0)
	{
		sum+=tree[i];
		i-=lowbit(i);
	}
	return sum;
}
int find(int x, ll gj, int f)
{
	if(f==1)
	{
		int l=x+1, r=maxn;
		if(query(r)-query(l-1)==0) return -1;
		int mid=(l+r)/2;
		while(l<r)
		{
			ll k=query(r)-query(mid);
			if(k<=gj) l=mid+1;
			else r=mid; 
		}
		return l;
	}
	else
	{
		int l=1, r=x-1;
		if(r<l) return -1;
		if(query(r)-query(l-1)==0) return -1;
		int mid=(l+r)/2;
		while(l<r)
		{
			ll k=query(r)-query(mid);
			if(k<=gj) l=mid+1;
			else r=mid; 
		}
		return l;
	}
}
int main()
{
	freopen("brave1.in", "r", stdin);
	freopen("brave1.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		int n, q;
		cin>>n>>q;
		vector<ll> a, x, yx;//小怪的攻击、位置、与离散数组、树状数组存的是小怪的和 
		for(int i=1; i<=maxn*4; i++) tree[i]=0;
		for(int i=1; i<=n; i++)
		{
			ll a1;
			cin>>a1;
			a.push_back(a1);
		}
		for(int i=1; i<=n; i++)
		{
			ll x1;
			cin>>x1;
			x.push_back(x1);
			yx.push_back(x1);
		}
		ll b[maxn], y[maxn], r[maxn];
		for(int i=1; i<=q; i++)
		{
			cin>>b[i]>>y[i]>>r[i];
			yx.push_back(y[i]);
		}
		sort(yx.begin(), yx.end());
		yx.erase(unique(yx.begin(), yx.end()), yx.end());
		for(int i=1; i<=n; i++)
		{
			int x1=lower_bound(yx.begin(), yx.end(), x[i])-yx.begin()+1;
			add(x1, a[i]);
		}
		for(int i=1; i<=q; i++)
		{
			int nx=y[i], f=1;//目前的位置（离散化值）、方向 
			ll gj=b[i], time=r[i];//攻击、时间 
			nx=lower_bound(yx.begin(), yx.end(), y[i])-yx.begin()+1;
			int dez=nx, def=nx;//正方向击败敌人的最远， 负方向... （离散化值） 
			int nxt=find(nx, gj, f);//最远击败敌人位置（离散化值 ）
			if(nxt==-1) //开始就不行的特判 
			{
				cout<<gj<<" ";
				continue;
			}
			bool ok=0;
			while(true)
			{
				//特判是否被夹在中间
				if(find(dez, gj, 1)==-1&&find(def, gj, -1)==-1)
				{
					cout<<gj<<" ";
					continue;
				}
				//先正向走 
				while(nxt!=-1)
				{
					ll delta=yx[nxt-1]-yx[nx-1];
					if(delta>time)
					{
						ok=1;
						break;
					}
					time-=delta;
					gj+=query(nxt)-query(dez);
					dez=nxt;
					nx=nxt;	
				}
				f=-1; 
				nxt=(def, gj, f);
				//然后负方向走 
				while(nxt!=-1)
				{
					ll delta=yx[nx-1]-yx[nxt-1];
					if(delta>time)
					{
						ok=1;
						break;
					}
					time-=delta;
					gj+=query(def-1)-query(nxt);
					def=nxt;
					nx=nxt;
				}
				if(ok)
				{
					cout<<gj<<' ';
					break;
				}	
			}
		}
	}
	return 0;
}
