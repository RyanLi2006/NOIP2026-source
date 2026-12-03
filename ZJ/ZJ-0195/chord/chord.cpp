#include<bits/stdc++.h>
using namespace std;
using i64=long long;

void solve(){
	i64 a,b;cin>>a>>b;
	if(a<b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	i64 d=a-b;
	i64 mn=2e18;
	auto work=[&](i64 x){
		x=(b+x-1)/x*x;
		mn=min<i64>(mn,(__int128)x*(x+d)/__gcd(x,x+d));
	};
	for(i64 i=1;i<=d/i;++i)if(d%i==0){
		work(i);
		if(i!=d/i)work(d/i);
	}
	cout<<mn<<"\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;for(cin>>c>>T;T;--T)solve();
  return 0;
}