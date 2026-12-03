#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
bool ma[140000]={0};
int si[10]={0,1,7,49,343,2401,16807};
int c,T;
long long p,n,a[5005];
long long ksm(long long x,long long k){
	long long res=1;
	while(k){
		if(k&1)res=(res*x)%mod;
		x=(x*x)%mod;
		k>>=1;
	}
	return res;
}
long long solve1(){
	int u=0;
	memset(ma,0,sizeof(ma));
	long long res=0,ans=0;
	for(int i=1;i<=n;i++){
		ans+=a[i];
		u+=si[i]*a[i];
	}
	ma[u]=1;
	res=(res+ksm(p,ans))%mod;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				ans=u=0;
				for(int h=1;h<=n;h++){
					if(h>=i&&h<=j){
						ans+=k;
						u+=si[h]*k;
					}
					else {
						u+=si[h]*a[h];
						ans+=a[h];
					}
				}
				if(!ma[u])res=(res+ksm(p,ans))%mod;
				ma[u]=1;
			}
		}
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		printf("%lld\n",solve1());
	}
	return 0;
}