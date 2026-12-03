#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int a,int b){
	return a/__gcd(a,b)*b;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	int c=a-b,ans=lcm(a,b);
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			int x=i-b%i,j=c/i;
			ans=min(ans,lcm(a+x,b+x));
			x=j-b%j;
			ans=min(ans,lcm(a+x,b+x));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
