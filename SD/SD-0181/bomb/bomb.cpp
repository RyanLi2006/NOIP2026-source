#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <set>
#include <vector>
#include <map>
#include <queue>
#define ll long long
using namespace std;
int a[200010];
int b[200010];
int first[200010];
struct node{
	int u,v,to;
}q[1000010];
int tot=0;
void add_edge(int u,int v){
	tot++;
	q[tot].u=u;
	q[tot].v=v;
	q[tot].to=first[u];
	first[u]=tot;
}
		int n,m;
int vis[10010];
int stk[10010];
int tp=0;
int in[10010];
int z[20][3];
queue <int> que;
int tem=0;
void check(){
	while(!que.empty()) que.pop();
	for(int i=1;i<=n;i++){
		z[i][1]=z[i][2]=0;
		if(vis[i]==0){
			for(int k=first[i];k;k=q[k].to){
				in[i]++;
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(in[i]==1) que.push({i});
	}
	tem=0;
	while(!que.empty()){
		int t=que.front();
		que.pop();
		tem=max(tem,min(b[t],a[t]+z[t][1]+z[t][2]));
		for(int k=first[t];k;k=q[k].to){
			if(a[t]>=z[q[k].v][1]){
				z[q[k].v][2]=z[q[k].v][1];
				z[q[k].v][1]=a[t];
			}
			else if(a[t]>=z[q[k].v][2]){
				z[q[k].v][2]=a[t];
			}
			in[q[k].v]--;
			if(in[q[k].v]==1){
				que.push(q[k].v);
			}
		}
	}
}
void ddfs(int x,int t1,int t2){
//	cout<<x<<" "<<t1<<" "<<t2<<"\n";
	stk[++tp]=x;
	if(t1==0){
		check();
		tp--;
		return ;
	}
//	cout<<x<<" "<<t1<<" "<<t2<<"   -\n";
	for(int k=first[x];k;k=q[k].to)
	{
		vis[q[k].v]++;
		ddfs(q[k].v,t1-1,t2);
		vis[q[k].v]--;
	}
	if(t2>0){
		for(int i=1;i<tp;i++){
		vis[stk[i]]++;
			ddfs(stk[i],t1,t2-1);
		vis[stk[i]]++;
		}
	}
	tp--;
	return ;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		tot=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add_edge(u,v);
			add_edge(v,u);
		}
		for(int j=1;j<=m;j++){
			int x,y;
			cin>>x>>y;
			int ans=1e9;
			for(int i=1;i<=n;i++){
				ddfs(i,x,y);
				ans=min(ans,tem);
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

