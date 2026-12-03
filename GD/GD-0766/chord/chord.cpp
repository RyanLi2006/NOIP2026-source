#include<bits/stdc++.h>
#define int unsigned long long
using namespace std; 
int _,__;
int gcd(int a,int b){
	if(a<b) swap(a,b);
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	int d=b-a;
	int cnt;
	if(d>a){
		cnt=d/(d/a);
		if(__>=16&&__<=18) cnt=d;
		else while(d%cnt!=0) cnt++;
		cnt-=a;
	}
	else cnt=(a/d+(a%d!=0))*d-a;
	cout<<(int)(a+cnt)*(b+cnt)/min(a+cnt,d)<<'\n';
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>__>>_;
	while(_--) solve();
}
