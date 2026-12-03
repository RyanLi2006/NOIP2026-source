#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 5010
int n,cnt,a[N],b[N];
vector <int> g;
void dfs(int pos)
{
	if(pos==n+1)
	{
		int f=1,s=0;
		for(int i=1;i<=n;i++)
		{
			s+=a[i]; 
			if(a[i]==i) f=0;
			for(int j=i+1;j<=n;j++)
			{
				if(a[j]<=i&&j<=a[i]) return;
			}
		}
		if(f==1) return;
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		g.push_back(s);
		b[s]++;
//		cout<<endl;
		cnt++;
		return;
	}
	for(int i=1;i<=n;i++)
	{
		a[pos]=i;
		dfs(pos+1);
	}
}
signed main ()
{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>n;
	dfs(1);
	sort(g.begin(),g.end());
//	for(auto x:g) cout<<x<<endl;
	for(int i=5;i<=25;i++) cout<<i<<" "<<b[i]<<endl; 
//	cout<<cnt;
	return 0;
}

