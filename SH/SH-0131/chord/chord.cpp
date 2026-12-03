#include<bits/stdc++.h>
using namespace std;
long long res(long long a,long long b,long long d)
{
	if(a%d!=0)
	{
		a=(a/d+1)*d;
		b=(b/d+1)*d;
	}
	return a*b/d;
}
int len;
long long a,b;
long long minans=0;
vector<pair<int,int>>pr;
void dfs(int dep,long long nd)
{
	if(dep>=len)
	{
		//cout<<"zhiyinshu "<<nd<<endl;
		minans=min(minans,res(a,b,nd));
		return;
	}
	int t=pr[dep].second;
	int np=pr[dep].first;
	long long nnd=nd;
	//cout<<"dep="<<dep<<" t="<<t<<" nnd="<<nnd<<" np="<<np<<endl;
	for(int i=0;i<=t;i++)
	{
		//cout<<np<<endl;
		dfs(dep+1,nnd);
		nnd*=np;
	}
	//cout<<"nnd="<<nnd<<endl;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long d=b-a;
		if(d==0)
		{
			cout<<a<<endl;
			continue;
		}
		long long dd=d;
		pr.clear();
		for(int i=2;i*i<=dd;i++)
		{
			if(d%i==0)pr.push_back({i,0});
			while(d%i==0)
			{
				//cout<<i<<endl;
				pr[pr.size()-1].second++;
				d/=i;
			}
		}
		if(d!=1)pr.push_back({d,1});
		//for(auto y:pr)cout<<"att! "<<y.first<<" "<<y.second<<endl; 
		len=pr.size();
		minans=1e18;
		dfs(0,1);
		cout<<minans<<endl;
	}
	
	return 0;
} 
