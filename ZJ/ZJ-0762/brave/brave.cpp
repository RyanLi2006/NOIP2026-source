#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int c,n;
int a[N],pos[N],q;
set<pair<int,int>>st;
unordered_map<int,int>mp;
void solve()
{	
	cin>>n>>q;
	st.clear();
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>pos[i];
	}
	while(q--)
	{
		int cnt,t,post;
		cin>>cnt>>post>>t;
//		st.clear();
		bool fl=1;
		st.insert({-1e18-1,0});
		st.insert({1e18+1,0});
		mp[-1e18-1]=mp[1e18+1]=0;
		for(int i=1;i<=n;i++)
		{
			st.insert({pos[i],a[i]});
			mp[pos[i]]=0;
		}
		while(t)
		{
//			cerr<<cnt<<" "<<post<<" "<<t<<" "<<fl<<"\n";
			if(fl)
			{
				pair<int,int>x=*st.upper_bound({post,1e18});
//				cerr<<x.first<<" "<<x.second<<" "<<st.size()<<"\n";
				if(x.first==1e18+1)break;
				t-=(x.first-post);
				if(t<0)break;
				post=x.first;
				if(cnt>=x.second)cnt+=x.second,st.erase(x);
				else if(mp[x.first]==0)fl=0,mp[x.first]=1;
				else break;
			}
			else
			{
				auto it=st.upper_bound({post,-1e18});
				it--;
				pair<int,int>x=*it;
//				cerr<<x.first<<" "<<x.second<<"\n";
				if(x.first==-1e18-1)break;
				t-=(post-x.first);
				if(t<0)break;
				post=x.first;
				if(cnt>=x.second)cnt+=x.second,st.erase(x);
				else if(mp[x.first]==0)fl=1,mp[x.first]=1;
				else break;
			}
		}
		cout<<cnt<<" ";
	}
	cout<<"\n";
	return;
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
8 3 1 2 5 13
-6 -4 -2 0 2 4
1 -1 999
1 -1 1000
1 -1 3
1 -1 1000
1 -1 1000
2 -1 1000
*/