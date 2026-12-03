#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t;
int n,p;
int a[10];
int vis[60000];
void dfs(int b[10]){
	int cur=0,k=1;
	for(int i=1;i<=n;i++){
		cur+=b[i]*k;
		k*=(n+1);
	}
	if(vis[cur]==1) return;
	vis[cur]=1;
	int c[10];
	for(int i=1;i<=n;i++) c[i]=b[i];
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				for(int p=l;p<=r;p++){
					c[p]=b[k];
				}
				dfs(c);
			}
		}
	}
}
int quickpow(int c,int x){
	int r=1,k=c;
	while(x){
		if(x&1) r=1LL*r*k%mod;
		k=1LL*k*k%mod;
		x>>=1;
	}
	return r;
}
void solve(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	dfs(a);
	int ans=0;
	for(int i=1;i<=pow(n+1,n)-1;i++){
		if(vis[i]){
			//cout<<i<<endl;
		    int s=0,m=i;
		    while(m){
			    s+=m%(n+1);
			    m/=(n+1);
		    }		
			ans=(ans+quickpow(p,s))%mod;	
		}


	}
	printf("%d\n",ans);
}
int main(){
	freopen("bird1.in","r",stdin);
	//freopen(".out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}

