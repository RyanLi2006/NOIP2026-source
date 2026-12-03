#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N],noww[N],maxx,ans;
vector<int>tu[N];
bool vis[N],st[N];
void check(){
	maxx=0;
	int cnt=0;
	for(int i=1;i<=n;i++){
		st[i]=vis[i];
		noww[i]=0;
		if(!st[i]){
			cnt++;
		}
	}
	while(cnt){
//		cout<<cnt<<'*';
//		for(int i=1;i<=n;i++)
//			cout<<vis[i]<<' ';
//		puts("*");
		for(int i=1;i<=n;i++){
			if(!st[i]){
				int sum=0,max1=0,max2=0;
				for(int j=0;j<tu[i].size();j++){
					int v=tu[i][j];
					if(!st[v])
						sum++;
					int t=noww[v];
					if(max1<=t){
						max2=max1;
						max1=t;
					}else if(max2<t){
						max2=t;
					}
				}
				if(sum<=1){
					noww[i]=min(a[i]+max1+max2,b[i]);
					maxx=max(maxx,noww[i]);
					cnt--;
					st[i]=1;
//					cout<<cnt<<'*';
					break;
				}
			} 
		}
	}
	ans=min(ans,maxx);
}
void dfs(int u,int fa,int w,int r){
	if(w==0&&r==0){
		check();
		return;
	}
	if(r>0){
		for(int i=1;i<=n;i++){
			if(vis[i]){
//				vis[i]=1;
				dfs(i,0,w,r-1);
//				vis[i]=0;
			} 
		}
	}
	for(int i=0;i<tu[u].size();i++){
		int v=tu[u][i];
		if(!vis[v]){
			vis[v]=1;
			dfs(v,u,w-1,r);
			vis[v]=0;
		}else if(v==fa){
			dfs(v,0,w-1,r);
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d%d",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
			tu[u].push_back(v);
			tu[v].push_back(u);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			if(c==1||c==2){
				ans=1e9;
				for(int i=1;i<=n;i++){
					vis[i]=1;
					dfs(i,0,w,r);
					vis[i]=0;
				}
				printf("%d\n",ans);
			}
		}
	}
//	puts("(())");
	return 0;
}
