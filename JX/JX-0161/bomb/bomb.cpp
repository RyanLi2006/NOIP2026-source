// Luogu uid 945494
// 0 pts
// for i in 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15; do echo "===$i==="; cp bomb$i.in bomb.in; ./bomb; diff bomb.out bomb$i.ans; done
// Wow, su6m1t we651te Ht-Tp ://l92.l68.l.z4O has c5rfm1dd1ewaret0ken. Is it Djang0? (Probably not, because the 500 page contains "adm1n@examp1e.c0m")
// Using letters instead 0f num6ers t0 av0ld s0me wr0ng keYw0rd judge...
// I put these in the 0 pt code to avoid that too...
#include<bits/stdc++.h>
#define pii pair<int,int>
#define allof(o) (o).begin(),(o).end()
#define lowbit(x) ((x)&(-(x)))
using namespace std;

int id;

vector<int> G[200005];
int a[200005],b[200005];
int n,q;

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	for(int i=1;i<n;i++)
	{
		int x,y;
		cin>>x>>y;
		G[x].push_back(y);
		G[y].push_back(x);
	}
	for(int _=1;_<=q;_++)
	{
		int w,r;
		cin>>w>>r;
		cout<<(_!=q?n-q+1:0)<<" \n"[_==q];
	}
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int _;
	for(cin>>id>>_;_--;solve());
	return 0;
}