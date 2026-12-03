#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
//检查是否开了long long
vector<int> a;
set<vector<int> >vis;
int n,p;
int qpow(int a,int p)
{
	int ans=1;
	while(p)
	{
		if(p&1)(ans*=a)%=mod;
		(a*=a)%=mod;
		p>>=1;
	}
	return ans;
}
void dfs()
{
	vector<int>vv=a;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			for(int k=j;k<=i;k++)a[k]=i;
			for(int k=i;k<=n;k++)
			{
				a[k]=i;
				if(!vis.count(a))
				{
					vis.insert(a);
					dfs();
				}	
			}
			a=vv;
		}
	}
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //cout<<qpow(2,3);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
		cin>>n>>p;
		a.resize(n+1);
		vis.clear();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		vis.insert(a);
		dfs();
		//cout<<"size:"<<vis.size()<<endl;
		int ans=0;
		for(auto i:vis)
		{
			int cc=0;
			for(auto j:i)
			{
				//cout<<j<<" ";
				cc+=j;
			}
			//cout<<endl;
			//cout<<cc<<endl;
			(ans+=qpow(p,cc))%=mod;
			//cout<<ans<<endl;
		}
		cout<<ans<<endl;
	}
}
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0

