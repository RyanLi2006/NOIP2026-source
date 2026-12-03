/*
	30切T1。
	
	iceking 王朝了。
	
	给定n个点的权值和他们的坐标。
	
	q次询问。
	
	每次从一个坐标出发，向右走，如果某个点的权值大于初始权值和这个点前面的所有权值和。
	
	那么就会发生转向。
	
	总共走ri步。
	
	求每次询问结束后，求走过的点的权值和加上初始权值。 

	比较直觉的看出来这个题的主要难点在于转向这个操作上。
	
	而很容易看出，特殊性质C中不会出现转向操作的影响。
	
	那么我们先考虑不转向的情况。 
	
	首先我们可以通过二分找到起点在原序列中的位置。
	
	然后我们预处理一个前缀和，我们需要找到第一个点的权值大于他到初始点的前缀和。
	
	那么这就是一个滑动窗口问题，可以用单调队列维护。
	
	然后我们考虑每次转向时，他一定会回到原点一次，此时我们可以看作是初始的k值得到了增大。
	
	而r显然减小了。
	
	此时我们看向特殊性质D。
	
	那么我们此时要求的问题不就是特殊性质D吗。
	
	我们需要对于同一个出发点，多次求不同的r和k的答案。
	
	但是对于每次转向我们都处理成一个新的询问，那么询问的次数是否会爆炸？
	
	我们考虑能否快速处理这些询问。
	
	每经过一次转向，我们的r减小了。
	
	但是我们的k增大了。
	
	k维度的条件变得更加容易满足，r的条件变得更紧。
	
	我们发现我们这样做是没法离线的，因为我们下一次的条件跟上一次的答案有关。
	
	而且我们发现我们转向后，魔物的数量是会发生改变的，被击败的魔物无法被再次击败。
	
	但是总之，我们最后的答案一定是一个区间，这个区间内的魔物全部被击败了。
	
	那么我们考虑对偶一下。
	
	我们考虑某个魔物能被击败需要满足什么条件。
	
	一个魔物能被击败当且仅当你能击败这个以这个魔物为右端点的一个区间。
	
	wc 后面的暴力根本打不动。
	
	我们还是来考虑试一下吧。
	
	清醒一下。
	
	考虑只从左边出发，我们要找的是什么。
	
	第一个>k的点。
	
	我们考虑加入一个新的点为k，那么前面所有<k的答案，都变成这个点。
	
	 
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;
const ll inf=1e16+10;
int c,T;
int n,q;
ll a[N];
ll x[N];
ll suma[N];
ll b[N];
ll maxx[N];
inline void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	if(c>=15&&c<=17)
	{
		for(int i=1;i<=n;i++) suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++)
		{
			b[i]=2ll*a[i]-suma[i];
		} 
		maxx[1]=b[1];
		for(int i=2;i<=n;i++)
		{
			maxx[i]=max(maxx[i-1],b[i]);
		}
		vector<pair<ll,ll>> v;
		for(int i=n;i>=1;i--)
		{
			while(v.size()&&v.back().first<b[i]) v.pop_back();
			v.push_back({b[i],i}); 
		} 
		reverse(v.begin(),v.end());
//		for(int i=0;i<v.size();i++) cout<<v[i].first<<' '<<v[i].second<<'\n'; 
		for(int i=1;i<=q;i++)
		{
			ll b,y,len;
			cin>>b>>y>>len;
			int k=upper_bound(x+1,x+n+1,y+len)-x-1;
//			cout<<k<<' ';
			if(k>n||k<1)
			{
				cout<<b;
				if(i!=q) cout<<' ';
				continue;
			}
//			len-=x[k]-y;
			if(maxx[k]<=b)
			{
				cout<<suma[k]+b;
				if(i!=q) cout<<' ';
			}
			else 
			{
				pair<ll,ll> kk={b,inf};
				int k2=upper_bound(v.begin(),v.end(),kk)-v.begin();
//				if(k2<0||v[k2].second>y+len) cout<<b;
//				cout<<<<'\n';
				cout<<suma[v[k2].second-1]+b;
				if(i!=q) cout<<' ';
			}
//			cout<<'\n';
		}
		cout<<'\n';
	} 
	else 
	{
		x[n+1]=inf;
		x[0]=-inf;
		a[n+1]=inf;
		a[0]=inf;
		for(int i=1;i<=q;i++)
		{
			ll b,y,len;
			cin>>b>>y>>len;
			int k=lower_bound(x+1,x+n+1,y)-x;
			if(k>n)
			{
				cout<<b;
				if(i!=q) cout<<' ';
				continue;
			}
			len-=x[k]-y;
	//		cout<<k<<' ';
			ll nowa=b;
			int l=k-1,r=k;
			bool flag=true;
			bool flag2=false;
			while(len>=0)
			{
				if(nowa>=((flag)?a[r]:a[l]))
				{
					nowa+=((flag)?a[r]:a[l]);
					if(flag)
					{
						r++;
						len-=x[r]-x[r-1];
					}
					else 
					{
						l--;
						len-=x[l+1]-x[l];
					}
				}
				else 
				{
					if(nowa<a[r]&&nowa<a[l]) break; 
					flag^=1;
					len-=x[r]-x[l];
				}
	//			cout<<len<<' '<<l<<' '<<r<<' '<<nowa<<'\n';
			}
			cout<<nowa;
			if(i!=q) cout<<' ';
		}
		cout<<'\n';
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--) solve();
	
	return 0;
}