#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e3+100;
const int MOD=1e9+7;
int C,T,n,p;
int a[MAXN];
int y[MAXN][MAXN];
int quick_pow(int a,int b)
{
	int ans=1;
	bitset<33> c(b);
	for (int i=0;i<=32;i++)
	{
		if (c[i])
		{
			int tt=i;
			int aans=a;
			while(tt--)
			{
				aans*=aans;
				aans%=MOD;
			}
			ans*=aans;
			ans%=MOD;
		}
	}
	return ans%MOD;
}
int c[100];
int t=0;
int ans=0;
int aa[1000];
void yanghui()
{
	y[0][0]=1;
	y[1][0]=1;
	y[1][1]=1;
	for (int i=2;i<=5000;i++)
	{
		for (int j=0;j<=i;j++)
		{
			if (j==0) y[i][j]=y[i-1][j];
			else y[i][j]=y[i-1][j]+y[i-1][j-1]; 
		}
	}
}
void dfs(int x)
{
	if (x>n)
	{
		ans=0;
		for (int i=1;i<=n;i++)
		{
			ans+=c[i];
//			cout<<c[i]<<" ";
		}
		t++;
		aa[ans]++; 
//		cout<<endl;
		return;
	}
	for (int i=0;i<=n;i++)
	{
		c[x]=i;
		dfs(x+1);
	}
}
signed main()
{
	ios::sync_with_stdio(false);
//	freopen("bird1.in","r",stdin);
//	freopen("bird.out","w",stdout);
	n=2;
	dfs(1);
	for (int i=0;i<=n*n;i++)
	{
		cout<<"i:"<<i<<" num:"<<aa[i]<<endl;
	}
	exit(0);
/*
3 64 4^3
4 625 5^4
n n^(n-1)
3 6 10 15
1+2+3+4+5
n/2
n-5-4-3
*/
//	cout<<quick_pow(5,2)<<endl;
//	exit(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		int ans=0;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			ans+=a[i];
		}
		if (ans==0)		//D
		{
			int tt=0;
			for (int i=0;i<=n*n;i++)
			{
				tt+=(i+1);
				if (i==n);
			}
		}
	}
	return 0;
}
/*
3 1
3 2 1
3 2 1

6
3 1 3
3 2 3
2 2 2
1 1 1
1 1 2
1 2 2
1 1 3
1 3 3
1 2 3
1 3 2
2 1 3
2 1 2
2 3 2
2 3 3
3 3 3

i:0 num:1
i:1 num:2
i:2 num:3 4 5 6 7 8
i:3 num:2
i:4 num:1

i:0 num:1
i:1 num:3
i:2 num:6
i:3 num:10
i:4 num:12 -> 25 15 21
i:5 num:12 -> 25
i:6 num:10
i:7 num:6
i:8 num:3
i:9 num:1

i:0 num:1
i:1 num:4
i:2 num:10
i:3 num:20
i:4 num:35
i:5 num:52
i:6 num:68
i:7 num:80
i:8 num:85
i:9 num:80
i:10 num:68
i:11 num:52
i:12 num:35
i:13 num:20
i:14 num:10
i:15 num:4
i:16 num:1
2 2
1 2
i:0 num:1
i:1 num:5
i:2 num:15
i:3 num:35
i:4 num:70
i:5 num:126
i:6 num:205
i:7 num:305
i:8 num:420
i:9 num:540
i:10 num:651
i:11 num:735
i:12 num:780
i:13 num:780
i:14 num:735
i:15 num:651
i:16 num:540
i:17 num:420
i:18 num:305
i:19 num:205
i:20 num:126
i:21 num:70
i:22 num:35
i:23 num:15
i:24 num:5
i:25 num:1

*/
