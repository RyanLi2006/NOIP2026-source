#include <iostream>
using namespace std;

#define int long long
int C,T;
int n,p;
int a[5005];

const int mod=1e9+7;
bool vis[5005],ckv[5005];
int pst[5005];
int gtans;

int qpow(int a,int x){
	int res=1;
	while(x){
		if(x&1) res=res*a%mod;
		a=a*a%mod;
		x>>=1;
	}
	return res;
}
void dfs(int cur){
	if(cur>=n+1){
		for(int i=1;i<=n;i++) ckv[i]=0;
		for(int i=1;i<=n;i++){
			if(ckv[i])continue;
			if(pst[i]==0&&a[i]!=0) return;
			if(pst[i]==0){
				ckv[i]=1;continue;
			}
			for(int j=i,cnt=1;;j=pst[j]){
				if(j==pst[j]) break;
				if(ckv[j]||(pst[j]==0&&a[j]!=0)) return;
				ckv[j]=1;
			}
		}
		int ans=1;
		for(int i=1;i<=n;i++){
			ans=ans*qpow(p,pst[i])%mod;
			//cout << pst[i] << ' ';
		}
		gtans=(gtans+ans)%mod;
		//cout << endl;
		return;
	}
	pst[cur]=0;
	dfs(cur+1);
	for(int i=1;i<=n;i++){
		pst[cur]=i;
		dfs(cur+1);
	}
}
void solve(){
	gtans=0;
	cin >> n >> p;
	for(int i=1;i<=n;i++) cin >> a[i],vis[i]=0;
	dfs(1);
	cout << gtans << endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin >> C >> T;
	while(T--) solve();
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
