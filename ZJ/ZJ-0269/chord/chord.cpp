#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18;
int gcd(int a,int b){
	if(a==0)return b;
	return gcd(b%a,a);
}
long long Try(int x,int a,int b){
	a=(a+x-1)/x,b=(b+x-1)/x;
	long long z=1ll*a*b/gcd(a,b);
	return z*x;
}
void solve(){
	int a,b;
	long long ans=inf;
	scanf("%d %d",&a,&b);
	if(a>b){
		int t=a;a=b;b=t;
	}
	if(b%a==0){
		printf("%lld\n",b);
		return;
	}
	int c=b-a;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			long long ans1=Try(i,a,b);
			long long ans2=Try(c/i,a,b);
			if(ans>ans1)ans=ans1;
			if(ans>ans2)ans=ans2;
		}
	}
	printf("%lld\n",ans);
	return;
}
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--)solve();
	return 0;
}