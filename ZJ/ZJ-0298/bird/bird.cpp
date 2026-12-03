#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5010,mod=1e9+7;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b%2) ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
int a[maxn];
bool check2(int x,int y){
	if(x==1&&y==2) return 1;
	if(x==1&&y==1) return 1;
	if(x==1&&y==a[2]) return 1;
	if(x==2&&y==2) return 1;
	if(x==a[1]&&y==1) return 1;
	if(x==a[1]&&y==a[2]) return 1;
	return 0;
}
int vis[5][5][5];
void dfs(int a,int b,int c){
	
	if(vis[a][b][c]) return;
//	cout<<a<<" "<<b<<" "<<c<<endl;
	vis[a][b][c]=1;
	dfs(1,b,c);
	dfs(1,1,c);
	dfs(1,1,1);
	dfs(a,2,c);
	dfs(2,2,c);
	dfs(a,2,2);
	dfs(2,2,2);
	dfs(a,b,3);
	dfs(a,3,3);
	dfs(3,3,3);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==1){
			if(n==1)
				if(a[1]==0) cout<<(p+1)%mod<<endl;//2
				else cout<<p%mod<<endl;//1
			if(n==2){
				int ans=0;
				for(int i=1;i<=2;i++)
					for(int j=1;j<=2;j++){
						if(check2(i,j)) ans=(ans+qpow(p,i+j))%mod;
					}
				cout<<ans<<endl;
			}
			if(n==3){
				memset(vis,0,sizeof(vis));
				int ans=0;
				dfs(a[1],a[2],a[3]);
				for(int i=0;i<=3;i++)
				for(int j=0;j<=3;j++)
				for(int k=0;k<=3;k++)
				if(vis[i][j][k]) ans+=qpow(p,i+j+k);
				cout<<ans<<endl;
			}
		}else while(1);
	}

	return 0;
}

