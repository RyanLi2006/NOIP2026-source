#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m,ans;
void solve(){
	scanf("%lld %lld",&n,&m);
	if(n>m)swap(n,m);
	int x=m-n;
	if(m==n){
		printf("%lld\n",n);
		return ;
	}
	ans=n*m;
	for(int i=1;i*i<=x;i++){
		if(x%i)continue;
		int l=((n-1)/i+1)*i,r=((m-1)/i+1)*i;
		ans=min(ans,l*r/i);
		l=((n-1)/(x/i)+1)*(x/i),r=((m-1)/(x/i)+1)*(x/i);
		ans=min(ans,l*r/(x/i));
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		solve();
	}
	return 0;
} 
