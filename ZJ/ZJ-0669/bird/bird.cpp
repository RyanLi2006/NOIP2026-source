#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T;
int quick(int n,int k){
	if(k<0) return 0;
	if(k==0) return 1;
	else if(k==1) return n%mod;
	int tmp=quick(n,k/2);
	tmp=(tmp*tmp)%mod;
	if(k%2==0) return tmp;
	else return (tmp*n)%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--){
		int n,p;
		scanf("%lld %lld",&n,&p); //D
		int k=(n*n-n+2)*(n+1)/2;
		printf("%lld\n",quick(p,k));
	}
	return 0;
}