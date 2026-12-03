//SN-0123 王世宇 西安交通大学附属中学航天高级中学 
#include<bits/stdc++.h>
using namespace std;
#define mo 1000000007
long long n,p;
int mm[7];
/*void dfs(int n,int m)
{
	for(int i=0;i<=m;i++)
	{
		mm[n]=i;
		if(n==m)
		{
			sum();
			return;
		}
		dfs(n+1,m);
	}
}*/
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int rfdci=0;rfdci<t;rfdci++)
	{	
		cin>>n>>p;
		if(c==11||c==22||c==23||c==16||c==15)
		{
			int n,p;
			cin>>n>>p;
			int i=1;
			for(i=1;i<=n;i++)
			{
				i*=2;
				i%=mo;
			}
			cout<<i<<endl;
		}
	}
	return 0;
}
