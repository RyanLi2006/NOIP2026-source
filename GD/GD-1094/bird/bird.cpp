#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int qmi(int a,int b){
	int ret=1;
	while(b>0){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod,b/=2;
	}
	return ret;
}
int n,p;
int a[N],b[N],c[N];
bool vis[N];
bool check(){
	for(int i=1;i<=n;i++) b[i]=c[i];
	for(int i=1;i<=n;i++) if(a[i] && !b[i]) return 0;
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++) if(!vis[j] && b[j]>=1){
			bool f=1;
			for(int k=min(j,b[j]);k<=max(j,b[j]);k++)
				if(b[k]!=-1 && b[k]!=b[j]) f=0;
			if(f){
				vis[j]=1;
				for(int k=min(j,b[j]);k<=max(j,b[j]);k++)
					b[k]=-1;
				break;
			}
		}
	}
	for(int i=1;i<=n;i++) if(b[i]!=-1 && b[i]!=a[i]) return 0;
	return 1;
}
int ans=0;
int cnt[N];
void dfs(int u){
	if(u==n+1){
		int sum=0;
		for(int i=1;i<=n;i++) sum+=c[i];
		if(check()){
//		for(int i=1;i<=n;i++) cout<<c[i]<<" ";cout<<endl;
//			cout<<"sum:"<<sum<<endl;
//			cnt[sum]++;
			ans=(ans+qmi(p,sum))%mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++) c[u]=i,dfs(u+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;cin>>C>>T; 
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		for(int i=1;i<=n*n;i++) cnt[i]=0;
		dfs(1);
//		for(int i=1;i<=n*n;i++) cout<<cnt[i]<<" ";cout<<endl;
		cout<<ans<<endl;
	}
	return 0;
}
//±©Á¦¶ÔÅÄ
//WA?
//RE?
//TLE?big data!
//MLE?

