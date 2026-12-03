//chord
#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,v;
int ans;
void upd(int k){
	int x=(a+k-1)/k*k,y=(b+k-1)/k*k;
;	if(x-a==y-b) ans=min(ans,x*y/k);
}
void slv(){
	scanf("%lld%lld",&a,&b);
	ans=a*b/__gcd(a,b);v=abs(a-b);
	for(int i=1;i*i<=v;i++){
		if(v%i==0) upd(i),upd(v/i);
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=0;
	scanf("%*d%lld",&T);
	while(T--) slv();
	return 0; 
}
