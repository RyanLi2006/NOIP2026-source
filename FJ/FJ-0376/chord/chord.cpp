#include<bits/stdc++.h>
#define int long long
using namespace std;

long long c,t;
long long a,b;

long long solve(){
	if(a>b) swap(a,b);
	if(a==b) return b;
	int cha=b-a,z=LONG_LONG_MAX;
	for(int i=2;(i-1)*a<=cha;++i){
		if(cha%(i-1)==0){
			z=min(z,cha/(i-1)-a);
		}
	}
	if(z!=LONG_LONG_MAX) return b+z;
	return a*b;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<solve()<<"\n";
	}
	return 0;
}
/*
1000000000 1
398999 1198999
  999999991
  900000001
   99999990
10999998900

*/
