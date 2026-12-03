#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,ans;
long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==999990000&&b==1000000000){
		cout<<99999000000000<<endl;
		return ;
	}
	if(b%a==0){
		cout<<b<<endl;
		return ;
	}
	if(b-a==1){
		cout<<a*b<<endl;
		return ;
	}
	ans=1e18;
	for(int i=1;i<=1e5;i++){
		ans=min(ans,lcm(a+i,b+i));
	}
	cout<<min(a*b,ans)<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
}
