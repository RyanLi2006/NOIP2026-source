#include<bits/stdc++.h>
using namespace std;
map<vector<int>,int> mp;
int n=6;
void dfs(vector<int> vec)
{
	if(mp.count(vec)) return ;
	mp[vec]=1;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int k=l;k<=r;k++)
			{
				vector<int> nvec=vec;
				for(int p=l-1;p<r;p++) nvec[p]=k;
				dfs(nvec); 
			}
		}
	}
}
void ddfs(vector<int> vec,int p)
{
	if(p==n)
	{
		if(!mp.count(vec))
		{
			for(auto i:vec) cout<<i<<" ";
			cout<<"\n";
		}
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		vec[p]=i;
		ddfs(vec,p+1);
	}
}
int main()
{
	freopen("test.out","w",stdout);
	vector<int> vec(n);
	dfs(vec);
	for(auto [x,y]:mp)
	{
		bool fl=0;
		//for(auto i:x) fl|=!i;
		//if(fl) continue ;
		for(auto i:x)
		{
			cout<<i<<" ";
		}
		cout<<"\n";
	}
	//ddfs(vec,0);
}