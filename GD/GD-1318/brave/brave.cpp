#include<bits/stdc++.h>
using namespace std;
#define int long long
struct Node {int num,sub;}a[500010];
int n,m;
int LOWER(int x)
{
	if(a[n].sub<x) return n+1;
	int l=1,r=n;
	while(l<r)
	{
		int mid=l+r>>1;
		if(a[mid].sub>=x) r=mid;
		else l=mid+1;
	}
	return l;
}
pair<pair<int,int>,bool> used[500010];
pair<pair<int,int>,int> vis[500100];
bool check(pair<int,int> t,int x,int y)
{
	return t.first==x && t.second==y;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ttttt,T;
	cin>>ttttt>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].num;
		for(int i=1;i<=n;i++) cin>>a[i].sub;
		for(int i=1;i<=m;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int now=LOWER(y);
			if(now==n+1)
			{
				cout<<b;
				if(i!=m) cout<<' ';
				continue;
			}
			if(a[now].sub-y>r)
			{
				cout<<b;
				if(i!=m) cout<<' ';
				continue;
			}
			r-=a[now].sub-y,y=now;
			bool val=true;
			if(b<a[y].num)
			{
				val=false;
				vis[y]={{T,i},b};
			}
			else
			{
				used[y]={{T,i},true};
				b+=a[y].num;
			}
			int cnt=0;
			while(true)
			{
				if(y==1 && val==false) break;
				if(y==n && val==true) break;
				bool can_get=true;
				while(val==false && y>1)
				{
					if(r<a[y].sub-a[y-1].sub) {can_get=false;break;}
					r-=a[y].sub-a[y-1].sub;
					y--;
					if(!check(used[y].first,T,i)) break;
				}
				while(val==true && y<n)
				{
					if(r<a[y+1].sub-a[y].sub) {can_get=false;break;}
					r-=a[y+1].sub-a[y].sub;
					y++;
					if(!check(used[y].first,T,i)) break;
				}
				if(can_get==false) break;
				if(!check(used[y].first,T,i))
				{
					if(b<a[y].num)
					{
						val=!val;
						if(check(vis[y].first,T,i) && vis[y].second==b) break;
						vis[y]={{T,i},b};
					}
					else
					{
						b+=a[y].num;
						used[y]={{T,i},true};
					}
				}
				
			}
			cout<<b;
			if(i!=m) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
