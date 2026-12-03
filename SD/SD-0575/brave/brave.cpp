#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
const int N = 6e5 + 5;
typedef long long ll;
int n,q,b[N],y[N],r[N];
vector <int> a,x;
int nxt(int pos,int di)
{
	for(int i=1;i<=n;i++)
	{
		if(pos+di == x[i])
		{
			return a[i];
		}
	}
	return 0;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int o,T;
	cin>>o>>T;
	while(T--)
	{
		cin>>n>>q;
		a.assign(n+1,0),x.assign(n+1,0);
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			vector <int> c = a;
			vector <int> d = x;
			int pos = b;int di = 1;
			for(int t=1;t<=r;t++)
			{
				int cur = nxt(pos,di);
				if(cur == 0) pos+=di;
				else if(nxt(pos,di) <= y)
				{
					pos+=di;y+=cur;
				}
				else
				{
					di = -di;
				}
			}
			cout<<y<<' ';
		}
		cout<<endl;
	}
	return 0;
}
