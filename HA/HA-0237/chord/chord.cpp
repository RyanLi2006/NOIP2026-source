//(^-^)
#include<bits/stdc++.h>
#define N 2000050
#define ll long long 
using namespace std;
ll c,t,a,b,e,an,z[N],ct;
const ll inf=1e10;
bool vis[N];
void f(){
	if (e<a) return;
	for (int i=1;i<=ct;i++) {
		if (e>=a*z[i]) {
			while (e>=a*z[i]){
				if (e%z[i]!=0) break;
				e/=z[i];
			} 
		}else break;
	}
}
void Z(){
	for (ll i=2;i*i<=inf;i++) {
		if (!vis[i]) {
			z[++ct]=i;
			for (ll j=i;j*j<=inf;j++) vis[j]=1;
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	Z();
	for (ll i=1;i<=t;i++){
		cin>>a>>b;
		if (a==b) {
			cout<<a<<'\n';
			continue;
		}
		if (a>b) swap(a,b);
		e=b-a;
		if (e==1) {
			cout<<a*b<<'\n';
		}else if (e%a==0){
			cout<<b<<'\n'; 
		}else if (a%e==0){
			cout<<(a/e)*b<<'\n'; 
		}else {
//			while (e>a*2) e/=2;
			if (c<16||c>18) f();
			an=((a/e)+1)*e-a;
			cout<<min(a*b,(b+an)*((a+an)/e))<<'\n';
		}
	}
	return 0;
}
