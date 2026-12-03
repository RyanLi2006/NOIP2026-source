#include<bits/stdc++.h>
using namespace std;
#define int long long
int in()
{
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
const int N=5010,mod=1e9+7;
int a[N],n,p;
int ksm(int a,int b)
{
	int res=1;
	for(;b;a=a*a%mod,b>>=1)if(b&1)res=res*a%mod;
	return res;
}
map<vector<int>,bool>mp;
void dfs(vector<int>a)
{
	if(mp[a])return;
	mp[a]=1;
	for(int l=0;l<n;l++)for(int r=l;r<n;r++)for(int k=l;k<=r;k++)
	{
		vector<int>b=a;
		for(int i=l;i<=r;i++)b[i]=k+1;
		dfs(b);
	}
}
void work()
{
	n=in(),p=in(),mp.clear();
	vector<int>a(n);
	for(int i=0;i<n;i++)a[i]=in();
	dfs(a);int ans=0;
	for(auto k:mp)
	{
		vector<int>a=k.first;
		int s=0;
		for(int i:a)s+=i;
		ans=(ans+ksm(p,s))%mod;
	}
	out(ans),putchar('\n');
}
signed main()
{
//	system("fc bird2.ans bird.out");return 0;
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	int c=in();
	for(int t=in();t--;work());
	return 0;
}
