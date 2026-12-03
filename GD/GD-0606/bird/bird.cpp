#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e6;
const int mod=1e9+7;
int c,t;
int qsm(int x,int q)
{
	if(q==1)return x;
	if(q==0)return 1;
	int res=1;
	while(q)
	{
		if(q%2)res*=x;
		x*=x;
		q/=2;
	}
	return res;
}
int fin=0;
vector<int>vect;int n,p;
map<vector<int>,int>mp;
void dfs(vector<int>nw)
{
//	for(auto ss:nw)cout<<ss<<" ";
//	
	if(mp[nw])return;
	mp[nw]=1;
	int res=0;
	for(auto ss:nw)
	{
		res+=ss;
	}
//	cout<<res<<endl;
	fin=(fin+qsm(p,res))%mod; 
	vector<int>vvv(n,0);
//	cout<<qsm(p,res)<<endl;
//	cout<<res<<endl;
	for(int i=0;i<n;i++)//枚举传播起点 
	{
		for(int l=0;l<=i;l++)
		{
			for(int r=i;r<n;r++)
			{
				for(int k=0;k<nw.size();k++)vvv[k]=nw[k];//重新赋值 
//				for(auto ss:vvv)cout<<ss<<" ";
//				cout<<endl;
				for(int k=l;k<=r;k++)
				{
					vvv[k]=i+1;
					dfs(vvv);
				}
			}
		 } 
	}
}
void solve()
{
	cin>>n>>p;
	fin=0;
	for(int i=1;i<=n;i++)
	{
		int x;cin>>x;
		vect.push_back(x);
	}
	dfs(vect);
	cout<<fin<<endl;
	vect.clear();
	mp.clear();
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
}
/*
0 3
1 2
0
-O2 -std=c++11 -DONLINE_JUDGE
*/ 
