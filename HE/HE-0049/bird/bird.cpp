#include<bits/stdc++.h>
using namespace std;
const int N=85;
int c,T,n,p,a[N];
bool vis1[N],vis2[N][N],vis3[N][N][N];
void dfs1(int x)
{
	if(vis1[x])return;
	vis1[x]=true;
	dfs1(1);
	return;
}
void dfs2(int x,int y)
{
	if(vis2[x][y])return;
	vis2[x][y]=true;
	dfs2(1,y);
	dfs2(1,1);
	dfs2(x,2);
	dfs2(2,2);
	return;
}
void dfs3(int x,int y,int z)
{
	if(vis3[x][y][z])return;
	vis3[x][y][z]=true;
	dfs3(1,y,z);
	dfs3(1,1,z);
	dfs3(1,1,1);
	dfs3(x,2,z);
	dfs3(2,2,z);
	dfs3(2,2,2);
	dfs3(x,y,3);
	dfs3(x,3,3);
	dfs3(3,3,3);
	return;
}
signed main()
{
	freopen("brid.in","r",stdin);
	freopen("brid.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin>>c>>T;
  while(T--)
  {
  	int ans=0,s;
  	memset(vis1,0,sizeof vis1);  	
		memset(vis2,0,sizeof vis2);  	
		memset(vis3,0,sizeof vis3);
  	cin>>n>>p;
  	for(int i=1;i<=n;++i)cin>>a[i];
 		if(n==1)
  	{
      dfs1(a[1]);
       for(int x=0;x<=1;++x)
      if(vis1[x])
			{ 
				s=x;
				int base=1;
				for(int i=1;i<=s;++i)base*=p;
				ans+=base;
			 } 
		}
  		if(n==2)
  	{
      dfs2(a[1],a[2]);
      for(int x=0;x<=2;++x)
      for(int y=0;y<=2;++y)
      if(vis2[x][y])
			{
				s=x+y;
				int base=1;
				for(int i=1;i<=s;++i)base*=p;
				ans+=base;
			 } 
		}
  	if(n==3)
  	{
      dfs3(a[1],a[2],a[3]);
      for(int x=0;x<=3;++x)
      for(int y=0;y<=3;++y)
      for(int z=0;z<=3;++z)
      if(vis3[x][y][z])
			{
				s=x+y+z;
				int base=1;
				for(int i=1;i<=s;++i)base*=p;
				ans+=base;
			 } 
		}
		if(p==1)++ans;
		cout<<ans<<'\n';
		
	}
  return 0;  
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
