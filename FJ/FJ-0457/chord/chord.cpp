#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll calc(int d,int a,int b){
	int x=(d-b%d)%d;
	return 1ll*(a+x)*(b+x)/__gcd(a+x,b+x);
}
void solve(){
	int a,b;
	scanf("%d%d",&a,&b);
	if(a<b)swap(a,b); 
	int k=a-b;
	if(!k){
		printf("%d\n",a);
		return ;
	}
	ll ans=2e18;
	for(int i=1;i*i<=k;i++){
		if(k%i==0){
			ans=min(ans,calc(i,a,b));
			if(k/i!=i)ans=min(ans,calc(k/i,a,b));
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--)solve();
	return 0;
}

