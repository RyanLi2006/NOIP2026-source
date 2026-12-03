#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=5e3+5,M=10,mod=1e9+7;
int C,T,n,p,ret,a[N],b[M],d[M];
map<int,bool>mp;
struct X{
	int i,l,r;
}c[M];
bool vis[M];
int ksm(int x,int y){
	int ret=1;
	while(y!=0)
	{
		if(y%2==1)ret*=x;
		y/=2;
		x*=x;
	}
	return ret;
}
void dfsx(int x){
	if(x==n+1)
	{
		for(int i=1;i<=n;i++)d[i]=a[i];
		for(int i=1;i<=n;i++)
		{
			for(int j=c[i].l;j<=c[i].r;j++)d[j]=c[i].i;
		}
		int sum=0,num=0;
		for(int i=1;i<=n;i++)sum=sum*10+d[i],num+=d[i];
		if(mp[sum]==0)mp[sum]=1,ret+=ksm(p,num);
		return;	
	} 
	c[x]={b[x],0,0};
	dfsx(x+1);
	for(int i=1;i<=b[x];i++)
	{
		for(int j=b[x];j<=n;j++)
		{
			c[x]={b[x],i,j};
			dfsx(x+1);
		}
	}
}
void dfs(int x){
	if(x==n+1)
	{
		dfsx(1);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i]==0)
		{
			vis[i]=1,b[x]=i;
			dfs(x+1);
			vis[i]=0;
		}
	}
}
void workx(){
	ret=0;
	dfs(1);
	cout<<ret<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){workx();continue;}
	}
	return 0; 
} 
