#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c,aa,bb,n,ans,T,id;
int sq(int x){
	int op=sqrt(x);
	while(op*op>x) --op;
	while((op+1)*(op+1)<=x) ++op;
	return op;
}int solve(int x){
	aa=(a+x-1)/x;
	bb=(b+x-1)/x;
	return aa*bb*x;
}void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}if(a>b) swap(a,b);
	c=b-a,n=sq(c),ans=5e18;
	for(int i=1;i<=n;i++){
		if(c%i) continue; 
		ans=min(ans,solve(i));
		ans=min(ans,solve(c/i));
	}cout<<ans<<'\n';
	return ;
}signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--) solve();
}
