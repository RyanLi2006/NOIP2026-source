#include<bits/stdc++.h>
using namespace std;
const int N=5100,MOD=1e9+7;
int c,t,n,p,a[N];
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(1ll*res*a)%MOD;
		a=(1ll*a*a)%MOD;
		b>>=1;
	}
	return res;
}
void file(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
}
void input(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
}
namespace subBUF{
	bool vis[120000];
	int tep[10],ans;
	void dfs(int status){
		int sum=0;
		vis[status]=true;
		for(int j=1,code=status;j<=n;j++,code/=n+1)sum+=code%(n+1);
		ans=(ans+ksm(p,sum))%MOD;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					for(int j=1,code=status;j<=n;j++,code/=n+1)tep[j]=code%(n+1);
					int nsta=0;
					for(int j=l;j<=r;j++)tep[j]=i;
					for(int j=n;j>=1;j--)nsta=nsta*(n+1)+tep[j];
					if(!vis[nsta])dfs(nsta);
				}
			}
		}
	}
	void func(){
		memset(vis,0,sizeof(vis));
		ans=0;
		int nsta=0;
		for(int j=n;j>=1;j--)nsta=nsta*(n+1)+a[j];
		dfs(nsta);
		printf("%d\n",ans);
	}
}
int main(){
	file();
	while(t--){
		input();
		subBUF::func();
	}
	return 0; 
}
