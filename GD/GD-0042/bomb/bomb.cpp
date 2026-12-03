#include <bits/stdc++.h>
using namespace std;
const int N=1e6+5,inf=2e9;
int c,t,n,q,a[N],b[N],deg[N],Ans[N],tree[N];
bool vis[N];
vector<int>g[N];
struct node{
	int num,pos;
	bool operator <(const node &b)const{
		return num>b.num;
	}
}lst[N];
struct ques{
	int w,r,ans;
	bool operator <(const ques &b)const{
		return w<b.w;
	}
}res[N],qu[N];
void add(int x,int d){
	while(x<=n)tree[x]=min(tree[x],d),x+=x&(-x);
}
int ask(int x){
	int res=inf;
	while(x)res=min(res,tree[x]),x-=x&(-x);
	return res;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >>c>>t;
	while(t--){
		cin >>n>>q;
		for(int i=1;i<=n;i++){
			cin >>a[i]>>b[i],lst[i]={b[i],i};
			g[i].clear(),deg[i]=vis[i]=0;
			tree[i]=inf;
		}
		sort(lst+1,lst+1+n),lst[n+1].num=0;
		for(int i=1,x,y;i<n;i++){
			cin >>x>>y,g[x].push_back(y),g[y].push_back(x);
		}
		int tot=0,cnt=0;
		res[++tot]={0,0,lst[1].num};
		for(int i=1,sum=0;i<=n;i++){
			int u=lst[i].pos;
			for(int j=0;j<g[u].size();j++){
				int v=g[u][j];
				if(vis[v])sum-=(deg[v]>2);
			}
			vis[u]=1,cnt++;
			for(int j=0;j<g[u].size();j++){
				int v=g[u][j];
				if(vis[v])cnt--,deg[v]++,sum+=(deg[v]>2),deg[u]++;
			}
			sum+=(deg[u]>2);
			if(cnt==1)res[++tot]={i-1,sum,lst[i+1].num};
		}
		for(int i=1;i<=q;i++)cin >>qu[i].w>>qu[i].r,qu[i].ans=i;
		sort(qu+1,qu+1+q);
		for(int i=1,j=1;i<=q;i++){
			while(res[j].w<=qu[i].w&&j<=tot){
				add(n-res[j].r,res[j].ans);
				j++;
			}
			Ans[qu[i].ans]=ask(n-qu[i].r);
		}
		for(int i=1;i<=q;i++)cout <<Ans[i]<<" ";
		cout <<"\n";
	}
	return 0;
}

