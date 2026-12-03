#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int maxn=5010;
int n,bas,a[maxn],b[maxn],p[maxn],cnt[maxn],pw[maxn],ipw[maxn];
int vis[1000010];
int qkpow(int a,int p){
	int res=1;
	while(p){
		if(p&1) res=1ll*res*a%mod;
		a=1ll*a*a%mod; p>>=1;
	}
	return res;
}
// void dfs(int dep){
// 	if(dep>n){
// 		for(int i=1;i<=n;i++){
// 			vis[i]=0;
// 			if(a[i] and !p[i]) return;
// 			if(!a[i] and p[i] or a[i] and p[i]!=a[i]){
// 				for(int j=min(i,p[i]);j<=max(i,p[i]);j++) vis[j]=1;
// 			}
// 		}
// 		for(int k=1;k<=n;k++){
// 			for(int i=1;i<=n;i++){
// 				if(vis[i]){
// 					for(int j=min(i,p[i]);j<=max(i,p[i]);j++) vis[j]=1;
// 				}
// 			}
// 		}
// 		int sum=0;
// 		for(int i=1;i<=n;i++){
// 			sum+=p[i];
// 			if(vis[i] and !p[i]) return;
// 			if(!vis[i] or !p[i]) continue;
// 			for(int j=i+1;j<=n;j++){
// 				if(vis[j] and p[j]){
// 					if(p[i]>=j and p[j]<=i){
// 						return;
// 					}
// 				}
// 			}
// 		}
// 		// for(int i=1;i<=n;i++) cout<<p[i]<<" ";
// 		// cout<<"\n";
// 		cnt[sum]++;
// 		return;
// 	}
// 	for(int i=(a[dep]?1:0);i<=n;i++){
// 		p[dep]=i;
// 		dfs(dep+1);
// 	}
// }
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>bas;
		for(int i=1;i<=n;i++) cin>>a[i];
		pw[0]=ipw[0]=1;
		cnt[0]=0;
		int invb=qkpow(bas,mod-2);
		for(int i=1;i<=n*n;i++){
			pw[i]=1ll*pw[i-1]*bas%mod;
			ipw[i]=1ll*ipw[i-1]*invb%mod;
			cnt[i]=0;
		}
		int tot=pow(n+1,n);
		for(int i=0;i<=tot+1;i++) vis[i]=0;
		int sta=0;
		for(int i=1;i<=n;i++) sta=sta*(n+1)+a[i];
		vis[sta]=1;
		queue<int>que;
		que.push(sta);
		while(!que.empty()){
			int now=que.front(); que.pop();
			int sum=0;
			for(int i=n;i>=1;i--){
				b[i]=now%(n+1);
				sum+=b[i];
				now/=(n+1);
			}
			cnt[sum]++;
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					for(int x=l;x<=r;x++){
						int tmp=0;
						for(int i=1;i<=n;i++){
							if(i<l or r<i) tmp=tmp*(n+1)+b[i];
							else tmp=tmp*(n+1)+x;
						}
						if(!vis[tmp]){
							vis[tmp]=1;
							que.push(tmp);
						}
					}
				}
			}
		}
		// dfs(1);
		int ans=0;
		for(int i=0;i<=n*n;i++){
			ans=(ans+1ll*pw[i]*cnt[i])%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}