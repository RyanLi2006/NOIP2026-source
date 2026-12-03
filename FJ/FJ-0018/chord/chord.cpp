#include<bits/stdc++.h>
using namespace std;
int rd(){ // {{{
	int x=0;bool r=0;char c=getchar();
	while(!isdigit(c))  (c=='-'?r=1:0),c=getchar();
	while(isdigit(c))  x=x*10+(c-48),c=getchar();
	return r?-x:x;
} // }}}
typedef long long ll;
int n,m;
ll solve(int n,int m,int x){
	n=((n-1)/x+1)*x,m=((m-1)/x+1)*x;
	return 1ll*n*m/__gcd(n,m);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
for(int TC=rd(),T=rd();T--;){
	n=rd(),m=rd();
	if(n==m){printf("%d\n",n);continue;}
	int x=abs(n-m);
	ll ans=9e18;
	for(int i=1;i*i<=x;i++)if(x%i==0){
		ans=min(ans,solve(n,m,i));
		ans=min(ans,solve(n,m,x/i));
	}
	printf("%lld\n",ans);
}
	return 0;
}

