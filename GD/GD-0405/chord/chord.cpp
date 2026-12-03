#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,m,i;
int check(int x){
	if(!(a%x))x=0;
	else x=x-a%x;
	return (a+x)*(b+x)/__gcd(a+x,b+x);
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		m=LLONG_MAX;
		for(i=1;i*i<=b-a;i++){
			if(!((b-a)%i)){
				m=min(m,check(i));
				m=min(m,check((b-a)/i));
			}
		}
		cout<<m<<'\n';
	}
	return 0;
}
