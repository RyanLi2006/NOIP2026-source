#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
struct point
{
	int l,r;
	int x;
};
bool fl;
int c,t,n,p;
long long ans;
bool vis[5005];
vector<int> vc;
map<vector<int>,bool> mp;
int a[5005],b[5005],tmp[5005];
long long cal()
{
	long long sum=0;
	for(int i=0;i<vc.size();i++)
		sum+=vc[i];
	long long res=1;
	for(int i=1;i<=sum;i++) res=res*p%mod;
	return res;
}
void dfs1(int x)
{
	if(x==n*2+1)
	{
		vc.clear();
		for(int i=1;i<=n;i++) vc.push_back(b[i]);
		if(!mp.count(vc)) ans=(ans+cal())%mod;
		mp[vc]=1;
		return;
	}
	dfs1(x+1);
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++)
			for(int k=i;k<=j;k++)
			{
				for(int l=i;l<=j;l++) tmp[l]=b[l];
				for(int l=i;l<=j;l++) b[l]=k;
				dfs1(x+1);
				for(int l=i;l<=j;l++) b[l]=tmp[l];
			}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		for(int i=1;i<=n;i++)
			cin >> a[i],b[i]=a[i];
		ans=0; mp.clear();
		dfs1(1);
		cout << ans << "\n";
	}
	return 0;
}
/*
?[2, 1, 0]?[2, 1, 3]
*/
