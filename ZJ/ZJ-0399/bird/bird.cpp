#include<bits/stdc++.h>
using namespace std;
const long long Mod=1e9+7;
int a[5005];
long long ksm(long long a,long long b){
	long long now=1,x=a,ans=1;
	while(now<=b){
		if(now&b) ans=ans*x%Mod;
		x=x*x%Mod;
		now<<=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	scanf("%d%d",&T,&T);
	while(T--){
		int n,p;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		long long ans=ksm(p,n);
		int now=n;
		for(int i=1;i<n;i++){
			for(int j=2;j<=n;j++){
				now++;
				ans=(ans+ksm(p,now)*j)%Mod;
			}
		}
		for(int i=n-1;i>=1;i--){
			now++;
			ans=(ans+ksm(p,now)*i)%Mod;
		}
		if(!a[1]){
			now=-1;
			for(int i=1;i<n;i++){
				now++;
				ans=(ans+ksm(p,now)*i)%Mod;
				now++;
				ans=(ans+ksm(p,now)*i)%Mod;
			}
			now++;
			ans=(ans+ksm(p,now)*n)%Mod;
			now++;
			ans=(ans+ksm(p,now))%Mod;
			now++;
			ans=(ans+ksm(p,now))%Mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}