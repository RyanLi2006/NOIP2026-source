#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,M=1e9+7;
int n,p,a[N];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%M;
		y>>=1;
		x=x*x%M;
	}
	return res;
}
/*
const int D=131;
map<int,bool> vis;
int hsh(){
	int res=0;
	for(int i=1;i<=n;i++){
		res=res*D%M+b[i];
		if(res>=M) res-=M;
	}
	return res;
}
void dfs(){
	int x=0;
	int c[N]={0};
//	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//	cout<<'\n';
	for(int i=1;i<=n;i++) x+=b[i],c[i]=b[i];
	ans+=qpow(p,x);
	if(ans>=M) ans-=M;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int t=l;t<=r;t++){
				for(int i=1;i<=n;i++){
					if(i>=l&&i<=r) b[i]=t;
					else b[i]=c[i];
				} 
				int h=hsh();
				if(!vis[h]){
					vis[h]=1;
					dfs();
				}
			}
		}
	}
	
}
*/
int ans=0,b[N];
int v[N];
inline void check(){
	bool f=0;
//	cout<<"ck:\n";
//	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//	cout<<'\n';
	for(int o=0;o<(1ll<<n);o++){
		for(int i=1;i<=n;i++) v[i]=0;
		for(int i=1;i<=n;i++) if(b[i]==a[i]&&((o>>(i-1))&1)){
			
		}
		else{
			for(int j=min(i,b[i]);j<=max(i,b[i]);j++) v[j]=1;
		}
		int ff=1;
		
		for(int i=1;i<=n;i++) if(v[i]&&(b[i]==0||((o>>(i-1))&1))){
			ff=0;
		}
		if(ff==0) continue;
		for(int i=1;i<n;i++){
			for(int j=i+1;j<=n;j++){
				if(!(a[i]==b[i]&&(o>>(i-1))&1)&&!(a[j]==b[j]&&(o>>(j-1))&1)&&b[j]<=i&&j<=b[i]){
					ff=0;
					break;;
				}
			}
		}
		if(ff){
//			cout<<"o = "<<o<<'\n';
//			for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//		cout<<'\n';
//		for(int i=1;i<=n;i++) cout<<v[i]<<" ";
//		cout<<'\n';
			f=1;
			break;
		}
	}
	if(!f) return;
	int x=0;
	
	for(int i=1;i<=n;i++) x+=b[i];
	ans+=qpow(p,x);
	if(ans>=M) ans-=M;
	return;
}
void dfs(int d){
	if(d>n){
		check();
		return;
	}
	for(int i=min(a[d],1ll);i<=n;i++){
		b[d]=i;
		dfs(d+1);
	}
	return;
}
/*
int mn[N],mn2[20][N];
void dfs(int d){
	//cout<<d<<'\n';
	if(d>n){
		int x=0;
		for(int i=1;i<=n;i++) x+=b[i];
		for(int i=1;i<=n;i++) cout<<b[i]<<" ";
		cout<<'\n';
		ans+=qpow(p,x);
		if(ans>=M) ans-=M;
		return;
	}
	for(int i=1;i<=n;i++) mn2[d][i]=mn[i];
	
	for(int i=d+1;i<=n;i++) mn[i]=max(mn[i],d+1);
	b[d]=a[d];
	dfs(d+1);
	
	for(int i=mn[d];i<=n;i++){
		if(i==a[d]) continue;
		b[d]=i;
		if(i<=d){
			dfs(d+1);
			continue;
		}
		for(int j=d+1;j<=i;j++) mn[j]=max(mn[j],d+1);
		dfs(d+1);
		for(int j=d+1;j<=i;j++) mn[i]=mn2[d][i]; 
	}
}
*/
inline void MAIN(){
	cin>>n>>p;
	//vis.clear();
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
	return;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) MAIN();
	return 0;
}
