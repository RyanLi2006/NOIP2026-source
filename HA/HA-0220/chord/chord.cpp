#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,a,b;
ll cunt(const ll &a,const ll &b){
	ll tmp=abs(a-b);
	if(__gcd(a,b)==min(a,b))return max(a,b);
	else if(tmp<=min(a,b))return a*b/__gcd(a,b);
	for(int i=(int)sqrt(abs(a-b))+1;i>=1;i--){
		if(tmp%i==0){
			if(tmp/i>=min(a,b))return tmp/i*(tmp/i+tmp)/__gcd(tmp/i,tmp/i+tmp);
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<cunt(a,b)<<'\n';
	}
	return 0;
}
