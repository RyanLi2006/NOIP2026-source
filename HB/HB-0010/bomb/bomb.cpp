#include<bits/stdc++.h>
using namespace std;
int n,q;
int a[2005],b[2005];
struct edge{int to,nxt;};
struct edge E[4005];
int head[2005],cntE;
void add(int x,int y){E[++cntE]=edge{y,head[x]};head[x]=cntE;}
int F[2005][2005];
int solve(int X,int Y){
	int ans=0x3f3f3f3f;
	for(int i=1;i<=n;i++){
		vector<int> vis(n+1);vis[i]=1;
		priority_queue<pair<int,int>> q;
		for(int j=head[i];j;j=E[j].nxt)
			q.push(make_pair(F[E[j].to][i],E[j].to));
		auto check=[&]()->bool{
			vector<int> H(n+1),pson(n+1),sum;
			auto dfs=[&](auto &&self,int x,int pre)->void{
				for(int i=head[x];i;i=E[i].nxt){
					int y=E[i].to;
					if(y==pre||vis[y]==0)	continue;
					self(self,y,x);H[x]=max(H[x],H[y]+1);
					if(H[x]==(H[y]+1))	pson[x]=y;
				}
				for(int i=head[x];i;i=E[i].nxt)
					if(E[i].to!=pre&&E[i].to!=pson[x]&&vis[E[i].to]==1)
						sum.push_back(H[E[i].to]+1);
			};
			int ans=0;dfs(dfs,i,0);
			sum.push_back(H[i]);sort(sum.begin(),sum.end(),greater<int>());
			for(int i=1;i<=n;i++)	ans+=(vis[i]<<1);
			for(int i=0;i<=Y&&i<sum.size();i++)	ans-=sum[i];
			return ((ans-2)<=X);
		};
		bool flag=0;
		while(!q.empty()){
			int x=q.top().second,val=q.top().first;vis[x]=1;q.pop();
			if(!check()){ans=min(ans,val);flag=1;break;}
			for(int i=head[x];i;i=E[i].nxt)
				if(vis[E[i].to]==0)
					q.push(make_pair(F[E[i].to][x],E[i].to));
		}
		if(flag==0)	return 0;
	}
	return ans;
}
void work(){
	cin>>n>>q;cntE=0;
	for(int i=1;i<=n;i++)
		{cin>>a[i]>>b[i];head[i]=0;}
	for(int i=2;i<=n;i++)
		{int x,y;cin>>x>>y;add(x,y);add(y,x);}
	for(int i=1;i<=n;i++){
		for(int j=head[i];j;j=E[j].nxt){
			int x=i,y=E[j].to;
			vector<int> Id,vis(n+1);
			auto dfs_1=[&](auto &&self,int x,int pre)->void{
				vis[x]=1;Id.push_back(x);
				for(int i=head[x];i;i=E[i].nxt)
					if(E[i].to!=pre)
						self(self,E[i].to,x);
			};
			auto dfs_2=[&](auto &&self,int x,int pre)->int{
				vector<int> v={0,0};
				for(int i=head[x];i;i=E[i].nxt)
					if(vis[E[i].to]==1&&E[i].to!=pre)
						v.push_back(self(self,E[i].to,x));
				sort(v.begin(),v.end(),greater<int>());
				return min(a[x]+min(b[x],v[0]+v[1]),b[x]);
			};
			F[x][y]=0x3f3f3f3f;dfs_1(dfs_1,x,y);
			for(int k=0;k<Id.size();k++)
				F[x][y]=min(F[x][y],dfs_2(dfs_2,Id[k],0));
		}
	}
	while(q--){int x,y;cin>>x>>y;cout<<solve(x,y)<<" ";}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int CASE,T;cin>>CASE>>T;
	while(T--)	work();
	return 0;
}