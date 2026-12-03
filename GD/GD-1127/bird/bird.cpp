#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
int c,t;
int n,p;
int a[20];
bool vis[130000];
ll fp(ll a,int p){
	if(p==0)return 1;
	if(p==1)return a;
	ll ans=fp(a,p/2);
	ans*=ans;ans%=mod;
	if(p%2)ans*=a;
	return ans%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof vis);
		cin>>n>>p;
		int tot=0;
		for(int i=1;i<=n;i++)cin>>a[i],tot=tot*(n+1)+a[i];
		vis[tot]=1;
		queue<int> q;
		q.push(tot);
		vis[tot]=1;
		ll ans=0;
		while(!q.empty()){
			int u=q.front();q.pop();
			int temp[8]={0},pre[8]={0};
			int u2=u;
			for(int i=n;i>=1;i--)temp[i]=u2%(n+1),u2/=(n+1);
			for(int i=1;i<=n;i++)pre[i]=pre[i-1]+temp[i]*pow(n+1,n-i);
			for(int i=1;i<=n;i++){
				for(int l=1;l<=i;l++){
					for(int r=i;r<=n;r++){
						int v=pre[l-1]+pre[n]-pre[r]+i*(pow(n+1,r-l+1)-1)/n*pow(n+1,n-r);
						if(vis[v])continue;
						vis[v]=1;
						q.push(v);
					}
				}
			}
		}
		for(int u=0;u<pow(n+1,n);u++){
			if(vis[u]==0)continue;
			int res=0;
			int u2=u;
			for(int i=n;i>=1;i--)res+=u2%(n+1),u2/=(n+1);
			ans+=fp(p,res);ans%=mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
