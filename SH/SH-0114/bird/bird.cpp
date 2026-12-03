#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
const int N=5005;
const int mod=1e9+7;
int pre[20],a[20],b[20];
int n,p,ans;
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
void dfs(int now){
	if(now>n){
		bool ch=0;
		int mx=1<<n;
		for(int mask=0;mask<mx;mask++){
			bool ch1=1;
			for(int i=1;i<=n;i++){
				b[i]=a[i];
				if(!a[i]&&pre[i]) ch1=0;
			}
			if(!ch1) break;
			vector<int>pan;
			vector<bool>chh(n+1,0);
			for(int i=1;i<=n;i++){
				if(!a[i]){
					b[i]=i;
					pan.push_back(i);
					chh[i]=1;
				}else{
					if(a[i]==pre[i]&&((mask>>(i-1))&1)){
						b[i]=i;
						pan.push_back(i);
						chh[i]=1;
					}
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=1;j<i;j++){
					if(b[j]>=i&&b[i]<=j){
						ch1=0;
					}
				}
				if(chh[i]) continue;
				for(int x:pan){
					if((i<=x&&x<=b[i])||(b[i]<=x&&x<=i)) ch1=0;
				}
			}
			if(ch1) ch=1;
		}
		if(ch){
			int now=0;
			for(int i=1;i<=n;i++){
				now+=a[i];
			}
			ans+=ksm(p,now);
			ans%=mod; 
		}
		return;
	}
	for(int i=0;i<=n;i++){
		a[now]=i;
		dfs(now+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>pre[i];
		dfs(1);
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
} 
