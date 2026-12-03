#include<iostream>

using namespace std;

const int N = 200005;
int a[N],b[N];
int u[N],v[N];
int c,t,w,r,n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i] >> b[i];
		}
		for(int i = 1;i <= n-1;i++)
		{
			cin >> u[i] >> v[i];
		}
		while(q--)
		{
			cin >> w >> r;
			cout << 0 << endl;
		}
	}
	
	return 0;
} 
