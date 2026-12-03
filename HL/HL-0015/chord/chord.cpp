#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b;

ll gcd(ll m,ll n) {
	while (n != 0) {
		ll t = m % n;
		m = n;
		n = t;
	}
	return m;
}

void solve1() {
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll mi=a/gcd(a,b)*b;
	ll st=mi;
	//cout<<st;
	for(ll x=1;a+x<=st;x++){
		mi=min(mi,(a+x)/gcd(a+x,b+x)*(b+x));
	}
	cout<<mi<<'\n';
}
void solve2() {
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll mi=a/gcd(a,b)*b;
	ll d=b-a;
	for(ll x=1;x<=d&&b+x<=mi;x++){
		mi=min(mi,(a+x)/gcd(a+x,b+x)*(b+x));
	}
	cout<<mi<<'\n';
}
void solvea() {
	cin>>a>>b;
	cout<<a*b<<'\n';
}
ll p[200005];


void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll mi=a/gcd(a,b)*b;
	if(a==b){
		cout<<mi<<'\n';
		return;
	}
	ll d=b-a;
	if(a==d){
		cout<<b<<'\n';
		return;
	}
	if(a<d){
		if(d%a==0){
			cout<<b<<'\n';
			return;
		}
		ll cnt=0;
		for(ll i=2;i*i<=d;i++){
			if(d%i==0){
				p[++cnt]=i;
			}
		}
		for(ll i=1;i<=cnt;i++){
			p[cnt+i]=d/p[i];
		}
		cnt*=2;
		p[cnt+1]=d;
		sort(p+1,p+cnt+1);
		
		ll t=lower_bound(p+1,p+cnt+1,a)-p;
		
		b+=p[t]-a;
		a=p[t];
		
		mi=min(mi,(a)/gcd(a,b)*(b));
		cout<<mi<<'\n';
		return;
	}
	a=((a/d)+1)*d;
	b=a+d;
	
	mi=min(mi,(a)/gcd(a,b)*(b));
	cout<<mi<<'\n';
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--) {
		if(C<=9) {
			solve1();
		} else if(C<=12){
			solvea();
		}else if(C<=15){
			solve2();
		}else {
			solve();
		}
	}
}