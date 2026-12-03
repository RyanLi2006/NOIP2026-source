#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	int c=b-a,mi=1e18;
	int na=0,nb=0;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			na=(a/i)*i+(a%i!=0)*i;
			nb=(b/i)*i+(b%i!=0)*i;
//			cout<<na<<" "<<nb<<endl; 
			mi=min(mi,lcm(na,nb));
			if(c/i!=i){
				int ii=c/i;
				na=(a/ii)*ii+(a%ii!=0)*ii;
				nb=(b/ii)*ii+(b%ii!=0)*ii;
//				cout<<na<<" "<<nb<<endl; 
				mi=min(mi,lcm(na,nb));
			}
		}
	}
	cout<<mi<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
