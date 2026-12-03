#include<bits/stdc++.h>
using namespace std;
const int N=10+5,mod=1e9+7;
#define ll long long
#define endl '\n'
int c,T,n,p;
int a[N],b[N];
int l[N],r[N];
bool vis[N][N];
ll ans;
ll qpow(ll a,int b){
	ll res=1;
	for(;b;a=(a*a)%mod,b/=2)if(b&1)res=res*a%mod;
	return res;
}
void dfs(int pos){
	if(pos==n+1){
		bool ok=0;
		for(int p=0;p<(1<<n);p++){
			bool flag=0;
			for(int i=1;i<=n;i++){
				if(((p>>(i-1))&1)&&a[i]!=b[i]){
					flag=1;
					break;
				}
				if(b[i]==0&&(a[i]!=0||((p>>(i-1))&1)==0)){
					flag=1;
					break;
				}
			}
			if(flag)continue;
			for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)vis[i][j]=vis[j][i]=0;
			for(int i=1;i<=n;i++){
				l[i]=r[i]=i;
				bool fx=0;
				for(int j=i;j>=1;j--){
					if((p>>(j-1))&1){
						fx=1;
						continue;
					}
					if(b[j]==i){
						if(fx)flag=1;
						l[i]=j;
					}
				}
				for(int j=i;j>=l[i];j--){
					if((p>>(j-1))&1)continue;
					vis[i][b[j]]=1;
				}
				fx=0;
				for(int j=i;j<=n;j++){
					if((p>>(j-1))&1){
						fx=1;
						continue;
					}
					if(b[j]==i){
						if(fx)flag=1;
						r[i]=j;
					}
				}
				for(int j=i;j<=r[i];j++){
					if((p>>(j-1))&1)continue;
					vis[i][b[j]]=1;
				}
			}
			if(flag)continue;
//			puts("pass");
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(vis[i][j]&&vis[j][i])flag=1;
				}
			} 
			if(flag)continue;
			ok=1;
			break;
		}
		if(ok){
//			for(int i=1;i<=n;i++)cout<<b[i]<<" ";
//			puts("");
//			cout<<"ok"<<endl;
			int s=0;
			for(int i=1;i<=n;i++)s+=b[i];
			ans+=qpow(p,s);ans%=mod;
		}
		return;
	}
	for(int num=0;num<=n;num++){
		b[pos]=num;
		dfs(pos+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}