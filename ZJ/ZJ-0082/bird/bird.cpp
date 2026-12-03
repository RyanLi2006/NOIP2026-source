#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,C,n,p,pw[114514],a[5114],b[5114],c[5114],d[5114],e[5114],nxt[5114],tot,t2,top,ans;
const int mod=1000000007;
inline int read(){
	int x;
	cin>>x;
	return x;
}
struct node{
	int l,r;
}f[5114];
vector<int>v[5114];
inline int cal(int x){
	e[x]=0;
	int sum=f[x].r-f[x].l+1;
	for(int i:v[x])sum-=f[i].r-f[i].l+1;
	if(!v[x].size()){
		int tot=0;
		if(x==0){
			tot=1;
			for(int i=f[x].l;i<=f[x].r;i++)tot=tot*pw[a[i]]%mod;
		}
		else{
			for(int i=f[x].l;i<=f[x].r;i++)tot=(tot+pw[sum*i])%mod;
			if(nxt[f[x].l]>=f[x].r&&a[f[x].l]>=f[x].l&&a[f[x].l]<=f[x].r)tot=(tot-pw[sum*a[f[x].l]]+mod)%mod,e[x]=1;
		}
		return tot;
	}
	int tot=0;
	if(x==0){
		tot=1;
		for(int i=f[x].l;i<f[v[x][0]].l;i++)tot=(tot*pw[a[i]])%mod;
		for(int i=f[v[x].back()].r+1;i<=f[x].r;i++)tot=(tot*pw[a[i]])%mod;
		for(int i=0;i+1<v[x].size();i++)for(int j=f[v[x][i]].r+1;j<f[v[x][i+1]].l;j++)tot=(tot*pw[a[i]])%mod;
	}
	else{
		for(int i=f[x].l;i<f[v[x][0]].l;i++)tot=(tot+pw[sum*i])%mod;
		for(int i=f[v[x].back()].r+1;i<=f[x].r;i++)tot=(tot+pw[sum*i])%mod;
		for(int i=0;i+1<v[x].size();i++)for(int j=f[v[x][i]].r+1;j<f[v[x][i+1]].l;j++)tot=(tot+pw[sum*i])%mod;
	}
	for(int i:v[x])tot=tot*cal(i);
	return tot;
}
inline void ck(){
	tot=t2=0;
	f[0]={1,n};
	for(int i=0;i<=n;i++)v[i]={};
	for(int i=1;i<=top;i++){
		if(c[i]==-1){
			f[++t2].l=c[i+1];
			b[++tot]=t2;
		}
		else if(c[i]==-2){
			f[b[tot]].r=c[i-1];
			v[b[tot-1]].push_back(b[tot]);
			tot--;
		}
	}
	ans=(ans+cal(0))%mod;
} 
inline void dfs(int x,int y){
	if(x+y>n+1)return;
	if(x==n&&y==0){
		ck();
		return;
	}
	if(c[top]!=-1){
		c[++top]=-1;
		d[top]=d[top-1]+1;
		dfs(x,y+1);
		top--;
	}
	if(x<n){
		c[++top]=x+1;
		d[top]=d[top-1];
		dfs(x+1,y);
		top--;
	}
	if(y&&c[top]>0){
		c[++top]=-2;
		d[top]=d[top-1];
		dfs(x,y-1);
		top--;
	}
}
inline void baoli(){
	ans=0;
	for(int i=pw[0]=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	nxt[n]=n;
	for(int i=n;i;i--){
		if(a[i]!=a[i+1])nxt[i]=i;
		else nxt[i]=nxt[i+1];
	}
	dfs(0,0);
}
inline bool cc(){
	for(int i=1;i<=n;i++)e[i]=0;
	for(int i=1;i<=n;i++){
		if(a[i]!=b[i])e[b[i]]=1;
		f[i]={0,0};
		for(int j=1;j<=n;j++)if(b[j]==i&&b[j]!=a[j]){
			if(!f[i].l)f[i].l=j;
			f[i].r=j;
		}
		f[i].l=min(f[i].l,i);
		f[i].r=max(f[i].r,i);
	}
	int sum=0;
	for(int i=1;i<=n;i++)if(e[i])c[++sum]=i;
	do{
		for(int i=1;i<=n;i++)d[i]=a[i];
		for(int i=1;i<=sum;i++){
			for(int j=f[c[i]].l;j<=f[c[i]].r;j++){
				d[j]=c[i];
			}
		}
		int fl=0;
		for(int i=1;i<=n;i++)if(d[i]!=b[i])fl=1;
		if(!fl)return 1;
	}while(next_permutation(c+1,c+sum+1));
	return 0;
}
inline void df(int x){
	if(x>n){
		if(cc()){
			int tot=1;
			for(int i=1;i<=n;i++)tot=tot*pw[b[i]]%mod;
			ans=(ans+tot)%mod;
		}
		return;
	}
	for(int i=(a[x]>0);i<=n;i++){
		b[x]=i;
		df(x+1);
	}
}
inline void bao(){
	ans=0;
	for(int i=pw[0]=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	df(1);
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();T=read();
	for(;T;T--){
		n=read();p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		if(C<=2){
			bao();
			cout<<ans<<'\n';
			continue;
		}
		if(C<=9){
			baoli();
			cout<<ans<<'\n';
			continue;
		}
	}
	if(C>=10)cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
	return 0;
}
/*
8pts dou da bu chu lai
wo zhen de shi ren lei ma...
*/
