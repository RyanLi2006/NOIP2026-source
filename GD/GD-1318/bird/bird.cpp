#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod=1e9+7;
int n,m,a[5010],ans;
unordered_set<string> st;
int Quick(int x,int y)
{
	int cnt=1;
	while(y>=1)
	{
		if(y&1) cnt=cnt*x%Mod;
		x=x*x%Mod;
		y>>=1;
	}
	return cnt;
}
void dfs()
{
	string s="";
	for(int i=1;i<=n;i++) s+=(char)(a[i]+'0');
	if(st.size()!=0 && st.find(s)!=st.end()) return ;
	st.insert(s);
	int cnt=0;
	for(int i=1;i<=n;i++) cnt+=a[i];
	ans+=Quick(m,cnt);
	int ct[5010];
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=i;k<=j;k++)
			{
				for(int l=i;l<=j;l++)
				{
					ct[l]=a[l];
					a[l]=k;
				}
				dfs();
				for(int l=i;l<=j;l++) a[l]=ct[l];
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ttttt,T;
	cin>>ttttt>>T;
//	if(ttttt==1)
//	{
		while(T--)
		{
			ans=0;
			st.clear();
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs();
			cout<<ans<<'\n';
		}
//		return 0;
//	}
	return 0;
}
/*
1 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
