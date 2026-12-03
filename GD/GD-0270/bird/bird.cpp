#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
const ll mod=1e9+7;
int c,T;
ll n,p,a[N],b[N],ans,sum,f[N];
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return res;
}
void dfs(int k){
	if(k==n+1){
		sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
			if(a[i]==b[i]){
//				cout<<222;
				bool fl=0;
				for(int j=1;j<=n;j++){
					if(i==j) continue;
					if(b[j]==i&&a[j]!=b[j]) fl=1;
				}
				if(fl==0) continue;
			}
//			cout<<i;
			if(b[i]>i){
				for(int j=i+1;j<=b[i];j++){
					if(b[j]<=i) return;
				}
			} 
			else{
				for(int j=i-1;j>=b[i];j--){
					if(b[j]>=i) return;
				}
			}
		}
//		cout<<sum<<endl;
//		for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//		cout<<endl;
		ans=(ans+qpow(p,sum))%mod;
//		cout<<ans;
		return;
	}
	for(int i=0;i<=n;i++){
		if(a[k]>0&&i==0){
//			cout<<111;
			continue;
		}
		b[k]=i;
		dfs(k+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		scanf("%lld %lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(c<=2) dfs(1);
		else{
			f[0]=1;
			for(int i=1;i<=n;i++){
				for(int l=1;l<=i;l++){
					f[i]=(f[l-1]*qpow(p,(i-l+1)))%mod;
				}
			}
			ans=f[n];
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 2
3 1
2 1 0
*/
