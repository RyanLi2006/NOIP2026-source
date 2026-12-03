#include<bits/stdc++.h>
#define ll long long
using namespace std;
int zy[100];
int cnt;
void fen(int n){
	for(int i=2;i<=sqrt(n);i++){
		while(n%i==0){
			zy[++cnt]=i;
			n/=i;
		}
	}
	if(n!=1) zy[++cnt]=n;
	return;
}
int yue[500005];int tot;
void dfs(int k,int sum){
	if(k>cnt) {yue[++tot]=sum;return;}
	dfs(k+1,sum);
	dfs(k+1,sum*zy[k]);
	return;
}
int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;while(t--){
		memset(yue,0,sizeof(yue));memset(zy,0,sizeof(zy));cnt=tot=0;
		ll a,b;cin>>a>>b;
		ll ans=a*b/gcd(a,b);
		fen(abs(a-b));
		dfs(1,1);
		for(int i=1;i<=tot;i++){
			ll x;
			if(yue[i]<=b) {
				ll t=b-yue[i];
				x=ceil(1.0*t/yue[i])*yue[i]+yue[i]-b;
			}else x=yue[i]-b;
			ans=min(ans,(a+x)*(b+x)/gcd(abs(a-b),x+b));
		}
		cout<<ans<<endl;
	}
	return 0;
}
