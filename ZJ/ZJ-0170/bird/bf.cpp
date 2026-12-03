#include<bits/stdc++.h>
bool Mst;
using namespace std;
using ll=long long;
using pii=pair<int,int>;
//#define int ll
set<vector<int>> to;
void dfs(vector<int> a)
{
	if(to.count(a)) return;
	to.insert(a);
	int n=a.size();
	for(int l=0;l<n;l++)
	{
		for(int r=l;r<n;r++)
		{
			for(int x=l+1;x<=r+1;x++)
			{
				vector<int> b=a;
				for(int i=l;i<=r;i++) b[i]=x;
				dfs(b);
			}
		}
	}
}
bool check(vector<int> a)
{
	int n=a.size();
	for(int l=0;l<n;l++)
		for(int r=l+1;r<n;r++)
		{
			bool flag=0;
			for(int i=l;i<=r;i++)
			{
				if(a[i]==r+1) flag=1;
				if(a[i]==l+1&&flag) return 0;
			}
		}
	for(int i=0;i<n;i++) if(!a[a[i]-1]) return 0;
	return 1;
}
set<vector<int>> st;
void gen(vector<int> a,int n)
{
	if(a.size()==n) return st.insert(a),void();
	for(int i=1;i<=n;i++)
	{
		vector<int> b=a;
		b.push_back(i);
		gen(b,n);
	}
}
bool Med;
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
//	freopen(".in","r",stdin);
	freopen("out.out","w",stdout);
	cerr<<abs((&Mst)-(&Med))/1024.0/1024<<" MB\n";
	dfs({1,2,3});
	for(auto v:to)
	{
		for(int i:v) cout<<i<<" ";
		cout<<"\n";
	}
	gen({},3);
//	for(auto v:st) if(check(v)!=to.count(v))
//	{
//		for(int i:v) cout<<i<<" ";
//		cout<<" (";
//		cout<<check(v)<<" "<<to.count(v)<<")\n";
//	}
//	cout<<"\n";
	cerr<<clock()/1000.0<<" ms"<<"\n";
}
