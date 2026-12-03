#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
int c,q,n,m,pos,ppos,f;
long long g,r;
vector<int> p,v;
vector<bool> cun;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>q;
	while(q--)
	{
		cin>>n>>m;
		v.resize(n+1);
		p.resize(n+1);
		cun.resize(n+1);
		for(int i=1;i<=n;i++)
		{
			cin>>v[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>p[i];
		}
		while(m--)
		{
			for(int i=1;i<=n;i++)
			{
				cun[i]=true;
			}
			cin>>g>>pos>>r;
			ppos=lower_bound(p.begin()+1,p.end(),pos)-p.begin();
			f=1;
			while(r>=abs(p[ppos]-pos) && ppos>=1 && ppos<=n)
			{
				r-=abs(p[ppos]-pos);
				if(!cun[ppos])
				{
					pos=p[ppos];
					ppos+=f;
					continue;
				}
				if(g>=v[ppos])
				{
					cun[ppos]=false;
					g+=v[ppos];
				}
				else f*=-1;
				pos=p[ppos];
				ppos+=f;
			}
			cout<<g;
			if(m!=0) cout<<' ';
		}
		cout<<'\n';
		v.clear();
		p.clear();
		cun.clear();
	}
	return 0;
}
