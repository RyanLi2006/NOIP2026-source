#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int gcd(int x,int y){
	if(x<y) swap(x,y);
	while(y){
		x=x%y;
		swap(x,y);
	}
	return x;
}
int calc(int b,int c){
	if(b%c==0) return 0;
	return c-b%c;
}
void solve(){
	cin >>a>>b;
	if(a==b){
		cout <<a<<"\n";
		return ;
	}
	if(a<b) swap(a,b);
	int ans=a/gcd(a,b)*b;
	int now=a-b,res=b;
	for(int i=1;i*i<=now;i++){
		if(now%i) continue;
		int tmp=calc(res,i);
		ans=min(ans,(a+tmp)/gcd(a+tmp,b+tmp)*(b+tmp));
		tmp=calc(res,now/i);
		ans=min(ans,(a+tmp)/gcd(a+tmp,b+tmp)*(b+tmp));
	}
	cout <<ans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >>c>>T;
	while(T--) solve();
	return 0;
}
