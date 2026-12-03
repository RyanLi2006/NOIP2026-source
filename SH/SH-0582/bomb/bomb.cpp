#include<bits/stdc++.h>
using namespace std;
//IRIS OUT
//CCF 
//qi shi wo ye mei shang guo xue
int read()
{
	int x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c))
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x;
}
const int N=20;
int n,q;
long long a[N];
long long b[N];
vector <int> mp[N];

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		n=read();
		q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			b[i]=read();
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			u=read();
			v=read();
			mp[u].push_back(v);
			mp[v].push_back(u);
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=q;i++)
		{
			int w,r;
			w=read();
			r=read();
			int ans=0;
			for(int j=1;j<=n-w-1;j++)
			{
				ans+=a[j];
			}
			printf("%d",ans);
			if(i<q) printf(" ");
		}
		if(t) printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/
//big#Surprise@26
