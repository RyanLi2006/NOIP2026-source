#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD=1e9+7;
const int N=100;
ll ans,pw[N*N];
int n,p;
void fre()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
map<vector<int>,bool>mp;
void dfs(vector<int>vec)
{
	if(!mp[vec])
	{
		int sum=0;
		for(int l=0;l<n;l++)sum+=vec[l];
		(ans+=pw[sum])%=MOD;
	}
	else return;
	mp[vec]=1;
	for(int i=0;i<n;i++)
	for(int j=i;j<n;j++)
	for(int k=i+1;k<=j+1;k++)
	{
		vector<int>vvec(n);
		for(int l=0;l<vec.size();l++)
			vvec[l]=(l<i||l>j)?vec[l]:k;
		dfs(vvec);
	}
}
void solve()
{
	cin>>n>>p;mp.clear();
	vector<int>vec(n);
	for(int i=0;i<n;i++)cin>>vec[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=(ll)pw[i-1]*p%MOD;
	ans=0;
	dfs(vec);
	cout<<ans<<'\n';
}
int main()
{
	fre();
	int c,T;
	cin>>c>>T;
	while(T--)solve();
}