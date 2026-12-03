//SN-0044 何昊雨铮 西安铁一中国际合作学校
#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
	char cc;
	while(1){cc=getchar();if(cc=='-'||('0'<=cc&&cc<='9'))break;}
	int sum=0,flag=1;
	cc=='-'?flag=-1:sum=(cc^48);
	while(1){cc=getchar();if(cc<'0'||cc>'9')break;sum=(sum<<1)+(sum<<3)+(cc^48);}
	return sum*flag;
}
inline void print(int x)
{
	if(!x)putchar('0');
	if(x<0){x=-x;putchar('-');}
	int cntt=0,numm[25];
	while(x){numm[++cntt]=x%10;x/=10;}
	for(int i=cntt;i>=1;i--)putchar('0'+numm[i]);
	putchar('\n');
	return;
}
const int N=5005,mod=1e9+7;
int n,p,a[N],cnt,ans;
pair<int,int>p[N],p2[N];
bool v[N];
map<vector<int>,bool>mp;
void dfs(int x)
{
	if(x==n+1)
	{
		int cnt2=0;
		for(int i=1;i<=n;i++)
			if(v[i])
			{
				p2[++cnt2]=p[i];
				b[cnt2]=cnt2;
			}
		if(!cnt2)
			return;
		do
		{
			vector<int>now(n+1);
			for(int i=1;i<=n;i++)
				now[i]=a[i];
			for(int i=1;i<=cnt2;i++)
			{
				for(int j=p2[b[i]].first;j<=p2[b[i]].second;j++)
			}
		}while(next_permutation(b+1,b+cnt2+1));
		return;
	}
	v[x]=0;
	dfs(x+1);
	v[x]=1;
	dfs(x+1);
	return;
}
signed main()
{
//	freopen("bird1.in","r",stdin);
//	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		n=read(),p=read();
		cnt=0;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			for(int j=1;j<=i;j++)
				p[++cnt]=make_pair(j,i);
		}
		ans=0;
		dfs(1);
		print(ans);
		mp.clear();
	}
	return 0;
}

