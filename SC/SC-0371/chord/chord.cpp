#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans,m,q,s;
void solve(){
	cin>>a>>b;
	long long x;
	x=gcd(a,b);
	ans=a/x;
	ans*=b;
	if(b%a==0 && b>=a && a!=1){
		cout<<b<<endl;
		return;
	} 
	if(a%b==0 && a>=b && b!=1){
		cout<<a<<endl;
	}
	if(b-a==1 || a-b==1){
		cout<<a*b<<endl;
		return;
	}
	for(int i=1;b+i<=ans;i++){
		m=gcd(a+i,b+i);
		q=a+i;
		q/=m;
		s=b+i;
		q*=s;
		ans=min(ans,q);
	}
	cout<<ans<<endl;
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}