#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a,b;
int ans,flg;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	if(a>b)swap(a,b);
	ans=2e18;
	int cc=b-a;
	for(int j=1;j<=sqrt(cc);j++){
		if(cc%j==0){
			int c=j;
			int az=a/c;int as=c-(a-az*c);
			if(a%c==0)as=0;
			ans=min(ans,(a+as)/gcd(b+as,a+as)*(b+as));
			c=cc/j;
			az=a/c;as=c-(a-az*c);
			if(a%c==0)as=0;
			ans=min(ans,(a+as)/gcd(b+as,a+as)*(b+as));
		}
		
	}
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;cin>>T;cin>>T;
	while(T--){
		solve();
	}
	return 0;
} 
