//SN-0221 ¹¤´ó¸½ÖÐ
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int c,T;
int n,p;
int a[N],b[N],ans;
int vis[10][10][10][10][10][10];
int qpow(int a,int b,int mul=1){
	while(b){
		if(b&1) mul=mul*a%mod;
		a=a*a%mod;b>>=1;
	}return mul;
}void dfs(){
	if(vis[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]==1) return;
	vis[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]=1;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=b[i];
	(ans+=qpow(p,sum))%=mod;
	int t[7];
	for(int i=1;i<=n;i++)
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++) t[j]=b[j];
				for(int j=l;j<=r;j++) b[j]=i;
				dfs();
				for(int j=l;j<=r;j++) b[j]=t[j];
			}
				
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		memset(b,0,sizeof(b));
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
