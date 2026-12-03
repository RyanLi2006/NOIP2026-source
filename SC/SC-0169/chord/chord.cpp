#include<bits/stdc++.h>
using namespace std;
long long C,T,a,b,delta;
set<long long> p;
void Init(long long x){
	p.clear();
	for(long long i=1;i*i<=x;i++){
		if(x%i==0){
			p.insert(i);
			if(i!=x/i) p.insert(x/i);
		}
//		cout<<"alive\n";
	}
}

void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	delta=b-a;
	if(a==b){cout<<a<<'\n';return;}
	if(a==b-1){cout<<a*b<<'\n';return;}
	if(b%a==0){cout<<b<<'\n';return;}
	if(delta>a){
		Init(delta);
		delta=*p.upper_bound(a);
	}
	long long x=delta-(a%delta);
	if(a%delta==0 and b%delta==0) x=0;
	a+=x,b+=x;
//	cerr<<x<<" ";
	cout<<a*b/delta<<'\n';
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 1
1000000000 999990000
ans: 99999000000000

0 4
1 1
1000 1
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1 5 11
*/