#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,a[20],s,sum,p,pp;
map< vector<int> ,int>mp;
vector<int>nullpt;
void cl(vector<int>vec)
{
	int ss=0;
	for(int i=0;i<vec.size();i++)ss+=vec[i];
	//cout<<"QWQ "<<vec.size()<<' '<<ss<<'\n';
	s=1;
	for(int i=1;i<=ss;i++)
	{
		s*=p;
		s%=1000000007;
	}sum+=s;
	return;
}
void ddfs(int i,vector<int>vec,int step)
{
	if(step==n+2)return;
	vector<int>vv;
	vv.clear();
	for(int j=0;j<vec.size();j++)vv.push_back(vec[j]);
	for(int j=1;j<=i;j++)
	{
		for(int k=i;k<=n;k++)
		{
			vec.clear();
			for(int l=0;l<vv.size();l++)vec.push_back(vv[l]);
			for(int l=j-1;l<k;l++)vec[l]=i;
			mp[vec]++;
			if(mp[vec]==1)cl(vec);
			for(int l=1;l<=n;l++)ddfs(l,vec,step+1);
		}
	}return;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		sum=0;
		s=0;
		nullpt.clear();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			nullpt.push_back(a[i]);
		}
		mp[nullpt]++;
		if(mp[nullpt]==1)
		{
			cl(nullpt);
			s%=1000000007;
		}for(int i=1;i<=n;i++)ddfs(i,nullpt,1);
		cout<<sum<<'\n';	
	}
}
// I love CCF!
