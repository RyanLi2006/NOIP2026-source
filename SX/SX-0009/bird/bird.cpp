#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7;
const int b1=131,b2=141,b3=151;
const long long mod1=998244353,mod2=1e9+7,mod3=1e9+9;
int c,t;
int n;
long long p;
long long ans;
int a[N],b[N];
set<long long> vis1,vis2,vis3;
int qpow(long long a,int b){
	long long ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int pos){
	for(int len=0;len<=n;len++){
		if(len==0){
			if(pos<n) dfs(pos+1);
			else{
				int s=0;
				long long hash1=0,hash2=0,hash3=0;
				for(int i=1;i<=n;i++){
					s+=b[i];
					hash1=((hash1*b1)%mod1+b[i])%mod1;
					hash2=((hash2*b2)%mod2+b[i])%mod2;
					hash3=((hash3*b3)%mod3+b[i])%mod3;
				}
				if(vis1.find(hash1)==vis1.end()||vis2.find(hash2)==vis2.end()||vis3.find(hash3)==vis3.end()){
					ans=(ans+qpow(p,s))%mod;
					vis1.insert(hash1);
					vis2.insert(hash2);
					vis3.insert(hash3);
				}
//					for(int j=1;j<=n;j++) printf("%d ",b[j]);
//					printf("\n");
			}
			continue;
		}
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			if(r<pos) continue;
			for(int i=l;i<=r;i++) b[i]=pos;
			if(pos<n) dfs(pos+1);
			else{
				int s=0;
				long long hash1=0,hash2=0,hash3=0;
				for(int i=1;i<=n;i++){
					s+=b[i];
					hash1=((hash1*b1)%mod1+b[i])%mod1;
					hash2=((hash2*b2)%mod2+b[i])%mod2;
					hash3=((hash3*b3)%mod3+b[i])%mod3;
				}
				if(vis1.find(hash1)==vis1.end()||vis2.find(hash2)==vis2.end()||vis3.find(hash3)==vis3.end()){
					ans=(ans+qpow(p,s))%mod;
					vis1.insert(hash1);
					vis2.insert(hash2);
					vis3.insert(hash3);
				}
//					for(int j=1;j<=n;j++) printf("%d ",b[j]);
//					printf("\n");
			}
			for(int i=l;i<=r;i++) b[i]=a[i];
		}
	}
	return;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			b[i]=a[i];
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}