#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5005,maxn2=25e6+5,mod=1e9+7;

int n,a[maxn];
ll P;
namespace subbl{
	const int maxnn=1e7+5,maxnx=10;
	ll pw[maxn2];
	void Init(int n){
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*P%mod;
	}
	int a2[maxnx],b[maxnx];
	ll ans;
	bool vis[maxnn];
	void Dfs(int x){
		if(x==n+1){
			int tmp=0,s=0;
			for(int i=1;i<=n;i++){
				tmp*=10,tmp+=a[i],s+=a[i];
			}
			if(!vis[tmp]){
				vis[tmp]=1,(ans+=pw[s])%=mod;
//				for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//				cout<<"\n";
			}
			return;
		}
		Dfs(x+1);
		for(int i=1;i<=n;i++) a2[i]=a[i];
		for(int i=1;i<=b[x];i++){
			for(int j=b[x];j<=n;j++){
				for(int k=1;k<=n;k++) a[k]=a2[k];
				for(int k=i;k<=j;k++) a[k]=b[x];
				Dfs(x+1);
				for(int k=1;k<=n;k++) a[k]=a2[k];
			}
		}
	}
	int a_[maxnx];
	void Main(){
		Init(n);
		for(int i=1;i<=n;i++) b[i]=i;
		memset(vis,0,sizeof(vis));
		ans=0;
		do{
			for(int i=1;i<=n;i++) a_[i]=a[i];
			Dfs(1);
//			cout<<"Chk: ";
//			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//			cout<<"\n";
			for(int i=1;i<=n;i++) a[i]=a_[i];
		}while(next_permutation(b+1,b+n+1));
		printf("%lld\n",ans);
	}
}

//namespace sub2{
//	void Main(){
//		int S=(1<<n)-1;
//		for(int i=0;i<=S;i++){
//			for(int j=1;j<=n;j++){
//				if((i>>(j-1))&1){
//					for(int k=0;k<i;k++) 
//				}
//			}
//		}
//	}
//}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T; cin>>C>>T;
	while(T--){
		cin>>n>>P;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C<=2) subbl::Main();
//		else if(C<=9) sub2::Main();
	}
	return 0;
}
