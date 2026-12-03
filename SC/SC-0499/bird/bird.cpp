#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p;
int a[(int)1e6+10];
int f[(int)1e6+10];
int b[(int)1e6+10];
int d[(int)1e6+10];
int s[(int)1e6+10];
int vis[(int)1e6+10];
int pw[(int)1e6+10];
const int mod=1e9+7;
int ans=0;
int falg=0;
void dfs2(int x){
	if(x==n+1){
	//	for()
		for(int i=1;i<=n;i++){
			if(b[i]!=d[i]){
				return;
			}
		}
		falg=1;
		return;
	}
	int c[n+1];
	for(int i=1;i<=n;i++)c[i]=d[i];
	for(int i=1;i<=n;i++){
		if((b[i]==0)&&(d[i]!=0))return;
		if(vis[i]==0){
			vis[i]=1;
			if(d[i]!=b[i]){
			for(int j=min(b[i],i);j<=max(b[i],i);j++){
				d[j]=b[i];
			}
			}
			dfs2(x+1);
			vis[i]=0;
			for(int j=min(b[i],i);j<=max(b[i],i);j++){
				d[j]=c[j];
			}
			/*cout<<'q'<<i<<' '<<b[i]<<'\n';
			for(int j=1;j<=n;j++)cout<<d[j]<<' ';
			puts("");*/
		}
	}
}
int check(int sum){
	for(int i=1;i<=n;i++)d[i]=a[i];
	dfs2(1);
	if(falg)return pw[sum]; 
	else return 0;
}
void dfs(int x,int y){
	if(x==n+1){
		falg=0;
		ans=(ans%mod+check(y)%mod)%mod;
		/*if(check(y)>0){
			for(int i=1;i<=n;i++){
				cout<<b[i]<<' ';
			}
			puts("");
		}*/
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1,y+i);
		b[x]=0;	
	//	return;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	freopen("C:\\Users\\user\\Documents\\down\\down\\bird\\bird5.in","r",stdin);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n*n+1;i++)pw[i]=pw[i-1]%mod*p%mod;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];	
		} 
		dfs(1,0);
		cout<<ans<<'\n'; 
	}
	return 0;
}