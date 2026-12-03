#include <bits/stdc++.h>
using namespace std;
const int M=1e9+7,N=5100;
int testcase,T;
namespace baoli
{
	int n,p,pw[N*N],as;
	vector<int>a;
	set<vector<int> >S;
	void dfs(vector<int>b)
	{
		if(S.find(b)!=S.end())
		{
			return;
		}
		S.insert(b);
		int ct=0;
		#ifdef DEBUG
		cerr<<"arr ";
		#endif
		for(int i=0;i<b.size();i++)
		{
			ct+=b[i];
			#ifdef DEBUG
			cerr<<b[i]<<" ";
			#endif
		}
		#ifdef DEBUG
		cerr<<"\n";
		#endif
		as=(as+pw[ct])%M;
		for(int x=0;x<b.size();x++)
		{
			vector<int>c=b;
			for(int i=x;i>=0;i--)
			{
				c[i]=x+1;
				vector<int>d=c;
				for(int j=x;j<b.size();j++)
				{
					d[j]=x+1;
					dfs(d);
				}
			}
		}
	}
	void main()
	{
		scanf("%d%d",&n,&p);
		pw[0]=1;
		for(int i=1;i<=n*n;i++)
		{
			pw[i]=1ll*pw[i-1]*p%M;
		}
		a.clear();
		for(int i=1;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			a.push_back(x);
		}
		as=0;
		S.clear();
		dfs(a);
		printf("%d\n",as);
		#ifdef DEBUG2
		for(set<vector<int> >::iterator it=S.begin();it!=S.end();it++)
		{
			cerr<<"arr2 ";
			for(int j=0;j<(*it).size();j++)
			{
				cerr<<(*it)[j]<<" ";
			}
			cerr<<"\n";
		}
		#endif
	}
}
int main()
{
	#ifndef LOCALLOCAL
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#endif
	scanf("%d%d",&testcase,&T);
	while(T--)
	{
		baoli::main();
	}
	return 0;
}
