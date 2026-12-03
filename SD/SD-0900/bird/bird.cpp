#include<iostream>
#include<bitset>
using namespace std;
const int N=5e3+10,mod=1e9+7,Bm=5e3; 
int ksm(int a,int b){int ans=1;for(;b;b>>=1,a=1ll*a*a%mod)if(b&1)ans=1ll*ans*a%mod;return ans;}
int ksmB(int a,int b){int ans=1;for(;b;b>>=1,a=1ll*a*a%Bm)if(b&1)ans=1ll*ans*a%Bm;return ans;}
int _,T,n,k,ans,B=13531;
int a[N],p[N],pp[N];bool f[N];
bitset<Bm+10> mp;
void dfs(int x){
	if(x==n){
		int sum=0,cnt=0;B=13531;
		for(int i=1;i<=n;i++,B=1ll*B*B%Bm) sum+=p[i],cnt=(cnt+ksmB(p[i],B))%Bm;
		if(!mp[cnt]){
			ans=(ans+ksm(k,sum))%mod;
			mp[cnt]=1;
		}
		return ;
	}
	for(int cc=0;cc<=n;cc++){
		if(!cc&&f[x+1]) continue;
		for(int l=1;l<=x+1;l++){
			for(int r=x+1;r<=n;r++){
				if(cc) for(int i=l;i<=r;i++) pp[i]=p[i],p[i]=cc;
				dfs(x+1);
				if(cc) for(int i=l;i<=r;i++) p[i]=pp[i];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>T;
	while(T--){
		cin>>n>>k;ans=0,B=13531;
		for(int i=0;i<=Bm;i++) mp[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i],p[i]=a[i];
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) f[i]=(a[j]==i);
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
