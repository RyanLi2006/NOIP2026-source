//SN-0140 赵于熙 西北工业大学附属中学 
#include<bits/stdc++.h>
using namespace std;

vector<int> p,v;
long long a,r;
int n,q;
void dfs(int id,int f)
{
	if(a>=v[id])
	{
		a+=v[id],v[id]=0;
		if(f)
		{
			id++;
			if(id>=n||r<p[id]-p[id-1])return;
			r-=(p[id]-p[id-1]);
			dfs(id,f);
		}
		else
		{
			id--;
			if(id<0||r<p[id+1]-p[id])return;
			r-=(p[id+1]-p[id]);
			dfs(id,f);
		}
	}
	else
	{
		if(f)
		{
			id--;
			if(id<0||r<p[id+1]-p[id])return;
			r-=(p[id+1]-p[id]);
			dfs(id,0-f);
		}
		else
		{
			id++;
			if(id>=n||r<p[id]-p[id-1])return;
			r-=(p[id]-p[id-1]);
			dfs(id,0-f);
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		p.clear(),v.clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			int x;cin>>x;
			v.push_back(x);
		}
		for(int i=1;i<=n;i++)
		{
			int x;cin>>x;
			p.push_back(x);
		}
		for(int i=1;i<=q;i++)
		{
			int x;
			cin>>a>>x>>r;
			int s;
			if(x<p[0])s=p[0];
			else if(x>p[n-1])
			{
				cout<<a<<" ";
				continue;
			}
			else 
				for(int i=0;i<n-1;i++)
					if(x>p[i]&&x<p[i+1])
					{
						s=i+1;
						break;
					}
			r-=(p[s]-x);
			dfs(s,1);
			cout<<a<<" ";
		}
		cout<<endl;
	 } 
	return 0;
}
