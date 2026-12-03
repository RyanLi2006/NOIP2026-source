#include <bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b,ch,ans,qy1,aa,bb;
unsigned long long gcd(unsigned long long x,unsigned long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
void solve2(unsigned long long x){
	qy1=a/x;
	aa=x*(qy1+1);
	bb=aa-ch;
	ans=min(ans,aa/gcd(aa,bb)*bb);
}
void solve(){
	if(a<b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	ch=a-b;
	ans=a/gcd(a,b)*b;
	for(unsigned long long i=2;i*i<=ch;i++){
		if(ch%i==0){
			solve2(i);
			solve2(ch/i);
		}
	}
	solve2(1);
	solve2(ch);
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		solve();
	}
	return 0;
}
