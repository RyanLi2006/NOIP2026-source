#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
long long  vis[20][20],c,t,n,p,a[N],w;long long ans;
void dfs(int x,int y){
	w+=x;
	if(y==n){
		long long aa=1;
		for(int i=1;i<=w;i++){
			aa*=p;
			aa%=1000000007;
		}
		ans+=aa;
		return;
	}
	for(int i=y;i<=x;i++){
		vis[i][y]=1;//y的值i 与当前坐标y
	}
	for(int i=1;i<=n;i++){
		if((!vis[y+1][i]) && (a[y+1]==i)){
			dfs(i,y+1);
		}
	}
	w-=x;
}
int main(){
	freopen("bird.in","r",stdin);	
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		memset(a,0,sizeof(a));
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			dfs(i,1);
		}
		cout<<ans<<endl;
	}
	return 0;
}