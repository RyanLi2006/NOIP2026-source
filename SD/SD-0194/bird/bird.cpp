#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e3+10;
const int mod=1e9+7;
int c,T;
int n,p;
int a[N];
int b[N];
bool vis[N][N];
bool Vis[N]; 
int hashh(){
	int f=0;
	for(int i=1;i<=n;i++){
		f=f*10+b[i];
	}
	return f;
}
int S,Ans;
int power(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=1ll*res*a%mod;
		}
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int x){
	int F=hashh();
	//cout<<x<<" "<<F<<"\n";
	if(vis[x][F]) return ;

	vis[x][F]=1;
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			for(int j=l;j<=r;j++) {
			//	cout<<x<<" ";
				b[j]=x;
			}
		//	cout<<"\n";	
			F=hashh();
			S=0;
			for(int i=1;i<=n;i++) S+=b[i];
			if(!Vis[F])Ans=(Ans+power(p,S))%mod;
			Vis[F]=1;
			for(int p=1;p<=n;p++){
				dfs(p);
			}
		}
	}
}
void sol(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	Ans=0;
	for(int i=0;i<=999;i++) vis[0][i]=vis[1][i]=vis[2][i]=vis[3][i]=Vis[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++) b[j]=a[j];
		dfs(i);
	}
	cout<<Ans<<"\n";
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--){
		sol();
	}
}
