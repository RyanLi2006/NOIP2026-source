#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int ksm(int p,int a){
	int ans=1;
	while(a){
		if(a&1){
			ans=(ans*p)%MOD;
		}
		p=(p*p)%MOD;
		a>>1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--){
		int n,q,ans=0;
		scanf("%d%d",&n,&q);
		int a[n+1]={};
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=0;i<=n;i++){
			ans=(ans+ksm(q,i))%MOD;
		}
		printf("%d\n",ans);
	} 
	return 0;
}
