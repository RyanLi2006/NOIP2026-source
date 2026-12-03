#include<bits/stdc++.h>
#define Fopen(FNAME) freopen(FNAME".in","r",stdin);freopen(FNAME".out","w",stdout);
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using PLI=pair<ll,int>;
using PLL=pair<ll,ll>;
using AR3=array<int,3>;
using ve=vector<int>;
const int N=2e5+9,mod=1e9+7;
int n,m,p,k,T=1;
int Case;
int a[N],b[N];
void solve(int tcase)
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=m;i++)
	{
		int w,r;
		cin>>w>>r;
		cout<<a[w+1]<<' ';
	}
	cout<<'\n';
}
int main(	)
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	Fopen("bomb");
	cin>>Case>>T;
	for(int i=1;i<=T;i++)
	{
		solve(i);
	}
	return 0;
}
/*

*/