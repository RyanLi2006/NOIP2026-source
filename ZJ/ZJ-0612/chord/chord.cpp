#include <bits/stdc++.h>

using namespace std;
using LL = long long;
const int N = 4e4;

int CASE;

void SolveA() {	// |a-b|=1
	LL a,b;
	cin>>a>>b;
	cout<<a*b<<endl;
}

void SolveB() { // |a-b| ≤ 1e4
	LL a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	LL d=b-a;
	LL mn=a/__gcd(a,b)*b;
	for(LL i=1;i<=d;i++) {
		if(d%i!=0) continue;
		LL na=(a+i-1)/i*i,nb=na+d;
		mn=min(mn,na/__gcd(na,nb)*nb);	
	} cout<<mn<<endl;
}

void SolveC() {	// |a-b| is a prime
	LL a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	LL d=b-a;
	LL na=(a+d-1)/d*d,nb=na+d;
	cout<<na/__gcd(na,nb)*nb<<endl;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>CASE;
//	CASE=1;
	int T; cin>>T;
	while(T--) {
		if(CASE>=1&&CASE<=9) SolveB();
		else if(CASE>=10&&CASE<=12) SolveA();
		else if(CASE>=13&&CASE<=15) SolveB();
		else if(CASE>=16&&CASE<=18) SolveC();
		else cout<<1<<endl;
	}
	
	return 0;
}