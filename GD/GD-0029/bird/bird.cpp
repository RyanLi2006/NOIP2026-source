#include<bits/stdc++.h>
using namespace std;
const int M=5005,N=25000000,mod=1e9+7;
int cid,tst,n,p,a[M],q[N],s;vector<int> v;unordered_map<int,bool> mp;
void dfs(vector<int> v)
{
	int h=0,sz=0;
	for(int i=0;i<n;++i)h=h*(n+1)+v[i],sz+=v[i]; 
	if(mp.count(h))return;
	mp[h]=1,s=(s+q[sz])%mod;
//	for(int i=0;i<n;++i)cout<<v[i]<<' ';
//	cout<<'\n';
	vector<int> vec;
	vec=v;
	for(int i=1;i<=n;++i)
		for(int l=1;l<=i;++l)
			for(int r=i;r<=n;++r)
			{
				for(int k=l-1;k<r;++k)vec[k]=i;
				dfs(vec);
				for(int k=l-1;k<r;++k)vec[k]=v[k];
			}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>cid>>tst;
	while(tst--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		q[0]=1;
		for(int i=1;i<=n*n;++i)q[i]=1ll*q[i-1]*p%mod;
		s=0;
		v.clear(),mp.clear();
		for(int i=1;i<=n;++i)v.push_back(a[i]);
		if(cid<=2)
		{
			dfs(v);
			cout<<s<<'\n';
//			for(int i=1;i<=n;++i)a[i]=0;
//			while(1)
//			{
//				int h=0,sz=0;
//				for(int i=1;i<=n;++i)h=h*(n+1)+a[i],sz+=a[i]; 
//				if(!mp.count(h))
//				{
//					for(int i=1;i<=n;++i)cout<<a[i]<<' ';
//					cout<<'\n';
//				}
//				if(sz==n*n)break;
//				++a[n];
//				for(int i=n;i;--i)
//					if(a[i]==n+1)a[i]=0,++a[i-1];
//					else break;
//			}
			continue; 
		} 
	}
	return 0;
}
