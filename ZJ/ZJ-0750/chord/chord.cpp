#include<bits/stdc++.h>
#define int ll
using namespace std;
typedef long long ll;
int a,b;
bool isprime(int x){
	if(x<2) return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
void solve(){
	cin>>a>>b;
	int t=__gcd(a,b);
	if(a>b) swap(a,b);
	if(a==b) cout<<b<<'\n';
	else if(b-a==1) cout<<a*b<<'\n';
	else if(a==1) cout<<b<<'\n';
	else if(b%a==0) cout<<b<<'\n';
	else{
		int q=b-a,mi=(b+q-1)/q*q*((a+b-a-1)/(b-a)),p=0;
//		cout<<q<<' ';
		for(int i=2;i*i<=q;i++){
			if(q%i==0){
				p=q/i;
				mi=min(mi,((b+p-1)/p+(a/p))*p*((a+b-a-1)/(b-a)));
				break;
			}
		}
		if(p!=0&&isprime(q/p)&&q/p>a){
			p=q/p;
//			cout<<q/p<<' '<<p<<' ';
			mi=min(mi,((b+p-1)/p+(a/p))*p*((a+b-a-1)/(b-a)));
		}
//		cout<<((a+b-a-1)/(b-a))<<' ';
		cout<<mi<<'\n';
	}
	return;
}
int get(int a,int b){
	if(a==b) return a;
	if(a==1) return b;
	if(abs(b-a)==1) return a*b;
	if(b%a==0) return b;
	int t=__gcd(a,b);
	int mi=a*b/t;
	for(int i=1;i<=1000000;i++){
		mi=min(mi,(a+i)*(b+i)/__gcd(a+i,b+i));
	}
	return mi;
}
void solve2(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	cout<<get(a,b)<<'\n';
}
#undef int
int main(){
	freopen("chord.in","r",stdin);
//	freopen("gen.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	for(;T;T--){
		if(c<=12) solve2();
		else solve();
	}
	return 0;
}
/*
wo chang chang zhui yi guo qu
AFO? (maybe)
luogu 969322
*/
