#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=18,p=1e9+7;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		k=k*10+(int)(c-'0');
		c=getchar();
	}
	return k*f;
}
int b[maxn*1000],c,T,ba,a[maxn];
int n,ans,vis[maxn],r[maxn],tn[maxn],tmp;
map<int,int> m;
void dfs(int step){
	int num=0,cnt=0;
	for(int i=1;i<=n;i++){
		int x=r[i];
		if(r[i]==0){
			x=a[i];
		}
		num+=x;
		cnt=cnt*10+x;
	}
	if(m[cnt]==0){
//		cout<<cnt<<"**"<<endl;
		ans=(ans+b[num])%p;
		ans%=p;
		m[cnt]=1;
	}else{
		return ;
	}
	if(step==n){
		return ;
	}
	int yu[maxn];
	for(int i=1;i<=n;i++){
		yu[i]=r[i];
	}
	for(int i=1;i<=n;i++){
		if(vis[i]){
			continue;
		}
		vis[i]=1;
		dfs(step+1);
		for(int l=i;l>=1;l--){
			
			r[l]=i;
			for(int y=i;y<=n;y++){
				r[y]=i;
				dfs(step+1);
			}
			for(int j=1;j<=n;j++){
				r[j]=yu[j];
			}
		}
		vis[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w"stdout);
	c=read();
	T=read();
	b[0]=1;
	while(T--){
//		for(int i=1;i<=n;i++){
//			cout<<r[i]<<" ";
//		}
//		cout<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<vis[i]<<" ";
//		}
//		cout<<endl;
		ans=0;
		n=read();
		ba=read();
		for(int i=1;i<=n*n;i++){
			b[i]=b[i-1]*ba%p;
		}
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		dfs(0);
		cout<<ans%p<<endl;
	}
//	fclose(stdin);
//	fclose(stdout);
	return 0;
}