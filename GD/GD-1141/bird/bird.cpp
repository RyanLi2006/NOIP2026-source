#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,mod=1e9+7;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
int C,T,n,p,a[N],b[N],k[N],cl[N],cr[N],sl[N],sr[N],ans;
void dfs(int x){
	if(x>n){
		int tot=0;
		for(int i=1;i<=n;i++){
			tot+=b[i],cl[i]=cr[i]=0;
			if(a[i]>0&&b[i]==0) return;
			if(a[i]==b[i]) k[i]=1;
			else k[i]=0;
		}
		for(int i=1;i<=n;i++){
			if(k[i]) continue;
			cr[b[i]]=i;
			if(!cl[b[i]]) cl[b[i]]=i;
		}
		for(int i=1;i<=n;i++){
			sl[i]=min(i,cl[i]),sr[i]=max(i,cr[i]);
		}
		for(int i=1;i<=n;i++){
			if(!cl[i]) continue;
			for(int j=sl[i];j<=sr[i];j++){
				if(k[j]&&(sl[b[j]]>j+1||sr[b[j]]<j-1)&&b[j]!=i) return;
			}
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(i==j||!cl[i]||!cl[j]) continue;
				if(cl[i]>i&&cl[j]<cl[i]) return;
				if(cr[j]<j&&cr[i]>cr[j]) return;
			}
		}
		(ans+=qpow(p,tot))%=mod;
		return;
	}
	for(int i=0;i<=n;i++) b[x]=i,dfs(x+1);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
