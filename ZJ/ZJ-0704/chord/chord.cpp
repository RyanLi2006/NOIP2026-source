#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int lcm(int a,int b){
	int d=gcd(a,b);
	return a/d*b;
}
void solve(){
	int a,b,aa,bb;
	//O(sqrt(b-a)*T)=1e6.5
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return ;
	}
	int gcdmax=b-a;
	if(gcdmax==0){
		cout<<b<<"\n";
		return ;
	}
	if(a%gcdmax==0&&b%gcdmax==0){
		cout<<a/gcdmax*b<<"\n";
		return ;
	}
	aa=(a/gcdmax+1LL)*gcdmax,bb=(b/gcdmax+1LL)*gcdmax;
	
	int ans=aa/gcdmax*bb;
	for(int i=1;i*i<=gcdmax;i++){
		if(gcdmax%i==0){
			aa=(a/i+1LL)*i,bb=(b/i+1LL)*i;
			ans=min(ans,aa/i*bb);
			aa=(a/(gcdmax/i)+1LL)*(gcdmax/i),bb=(b/(gcdmax/i)+1LL)*(gcdmax/i);
			ans=min(ans,aa/(gcdmax/i)*bb);
		}
	}
	cout<<ans<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
