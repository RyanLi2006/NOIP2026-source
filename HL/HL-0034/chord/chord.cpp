#include<bits/stdc++.h>
using namespace std;
const unsigned long long inf=1e18+1;
int c,T;
unsigned long long a,b,ans;
unsigned long long my_gcd(unsigned long long x,unsigned long long y){
	if(y==0) return x;
	return my_gcd(y,x%y);
}
namespace subtask1{
	void solve(){
		if(a>b) swap(a,b);
		unsigned long long edge=0;
		edge=a;
		edge/=my_gcd(a,b);
		edge*=b;
		for(int i=0;i<=edge-max(a,b);i++){
			unsigned long long ax=a+i;
			unsigned long long bx=b+i;
			unsigned long long gd=my_gcd(ax,bx);
			ax/=gd;
			ax*=bx;
			ans=min(ans,ax);
		}
		cout<<ans<<"\n";
	}
}
void solve2(){
	if(a>b) swap(a,b);
	unsigned long long edge=0;
	edge=a;
	edge/=my_gcd(a,b);
	edge*=b;
	for(int i=0;i<=100000;i++){
		unsigned long long ax=a+i;
		unsigned long long bx=b+i;
		unsigned long long gd=my_gcd(ax,bx);
		ax/=gd;
		ax*=bx;
		ans=min(ans,ax);
	}
	cout<<ans<<"\n";
}
bool isprime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	for(int t=1;t<=T;t++){
		cin>>a>>b;
		ans=inf;
		if(a<b) swap(a,b);
		if(a<=1000&&b<=1000) subtask1::solve();
		else if(a-b==1) cout<<a*b<<"\n";
		else if(a-b<=10000) solve2();
		else if(isprime(a-b)) cout<<(a-b)+(a-b)<<"\n";
	}
	return 0;
}
