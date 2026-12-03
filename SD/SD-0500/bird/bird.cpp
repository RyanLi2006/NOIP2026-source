#include<bits/stdc++.h>
using namespace std;

int rd()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

const int N=5005;
int n,a[N];

void solve()
{
	n=rd();
	for(int i=1;i<=n;i++) a[i]=rd();
	
}

int main()
{
	int c=rd(),T=rd();
	while(T--) solve();
	return 0;
} 
