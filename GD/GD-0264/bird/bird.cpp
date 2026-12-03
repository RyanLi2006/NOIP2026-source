#include<bits/stdc++.h>
using namespace std;
const int M=1e9+7;
#define int long long 
int c,T;
int n,p;
int a[5003],b[5003];
int ans;
int ksm(int a,int b){
	int r=1;
	while(b){
		if(b&1)r=r*a%M;
		b>>=1;a=a*a%M;
	}
	return r;
}
void dfs(int u){
	if(u>n){
		int p=n+1;
		for(int i=n; i>0; i++){
			if(b[i]==-1)p=i;
			else b[i]=p;
		}
		for(int i=1; i<=n; i++)b[i]=0;
		ans++;
	}
	if(!a[u]){
		b[u]=-1;
		dfs(u+1);
		b[u]=0;
	}
	dfs(u+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;ans=0;
		for(int i=1; i<=n; i++)cin>>a[i];
		dfs(1);
		cout<<ksm(p,ans)<<"\n";
	}
	return 0;
} 
