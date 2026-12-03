#include<bits/stdc++.h>
using namespace std;
using i64=int64_t;
int main()
{
  ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q;
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>q;
		vector<int> a(n),x(n),disc;
		vector<tuple<i64,int,i64>> qu(q);
		for (auto &k:a)
			cin>>k;
		for (auto &k:x)
		{
			cin>>k;
			disc.push_back(k);
		}
		for (auto &[b,y,r]:qu)
		{
			cin>>b>>y>>r;
			disc.push_back(y);
		}
		sort(disc.begin(),disc.end());
		disc.erase(unique(disc.begin(),disc.end()),disc.end());
		int m=disc.size();
		vector<int> val(m);
		for (int i=0;i<n;i++)
		{
			x[i]=lower_bound(disc.begin(),disc.end(),x[i])-disc.begin();
			val[x[i]]=a[i];
		}
		for (auto &[_,y,__]:qu)
			y=lower_bound(disc.begin(),disc.end(),y)-disc.begin();
		for (auto [b,y,r]:qu)
		{
			int dir=1;
			vector<int> v=val;
			while (r>=0&&y>=0&&y<m)
			{
				if (abs(disc[y+dir]-disc[y])>r) break;
				r-=abs(disc[y+dir]-disc[y]);
				y+=dir;
				if (y<0||y>=m) break;
				if (b<v[y]) dir*=-1;
				else 
				{
					b+=v[y];
					v[y]=0;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
