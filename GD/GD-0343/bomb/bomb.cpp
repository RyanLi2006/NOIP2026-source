#include<bits/stdc++.h>
using namespace std;
int n,q,a[5010],b[5010],ppcnt[4100];
vector<int> g[5010],vc;
bool bj[5010];
void init(int n){
	for(int i=1;i<=(1<<n);i++)
		ppcnt[i]=ppcnt[i>>1]+(i&1);
}
void dfs1(int x){
	bj[x]=false;
	for(int y:g[x])
	{
		if(!bj[y])continue;
		dfs1(y);
	}
}
bool check(){
	for(int i=1;i<=n;i++)
	{
		if(bj[i])
		{
			dfs1(i);
			break;
		}
	}
	for(int i=1;i<=n;i++)
		if(bj[i])return false;
	return true;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	init(12);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		int mn=0x3f3f3f3f;
		for(int i=1;i<=n;i++)
		{
			scanf("%d%d",&a[i],&b[i]);
			mn=min(mn,min(a[i],b[i]));
		}
		for(int i=1;i<=n-1;i++)
		{
			int x,y;
			scanf("%d%d",&x,&y);
			g[x].push_back(y);
			g[y].push_back(x);
		}
		while(q--)
		{
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%d ",mn);
			long long s=0x3f3f3f3f3f3f3f3f;
			for(int st=0;st<=(1<<n)-1;st++)
			{
				vc.clear();
				for(int i=1;i<=n;i++)
				{
					bj[i]=(st>>(i-1))&1;
					vc.push_back(i);
				}
				int len=vc.size();
				if(!check())continue;
				for(int i=1;i<=n;i++)
					bj[i]=(st>>(i-1))&1;
				for(int ts=0;ts<=(1<<n)-1;ts++)
				{
					bool tf=false;
					for(int j=1;j<=n;j++)
						if(bj[j]&&(st>>(j-1)&1))continue;
				}
			}
		}
	}
	return 0;
}
