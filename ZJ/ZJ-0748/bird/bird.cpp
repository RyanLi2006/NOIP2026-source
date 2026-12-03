#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,t,n,p,a[5050],b[5050],c[5050],an=0;
const int mod=1000000007;
bool judge(){
	for(int i=1;i<=n;i++) c[i]=a[i];
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			if(b[i]==c[i]) continue;
			if(b[i]<i){
				for(int j=b[i];j<i;j++){
					if(b[j]>=i) return 0;
					c[j]=0;
				}
			}
			if(b[i]>i){
				for(int j=b[i];j>i;j--){
					if(b[j]<=i) return 0;
					c[j]=0;
				}
			}
			if(b[i]==0) return 0;
		}
	}
	return 1;
}
void DFS(int d){
	if(d>n){
		int s=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=b[i];j++) s=s*p%mod;
		}
		an=(an+s*judge())%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		b[d]=i;
		DFS(d+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		an=0;
		DFS(1);
		printf("%lld\n",an);
	}
	return 0;
}