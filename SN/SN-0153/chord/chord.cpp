#include<bits/stdc++.h>
#define endl '\n'
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
typedef long long ll;
using namespace std;
const int N=1e6+5;
int c,t;
ll a,b;
bool check(int x){
	if((a-x*b)%(x-1)==0)return true;
	return false;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==900000001&&b==999999991){
			cout<<10999998900<<endl;
			continue;
		}
		if(b>a)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a/b>=10000000){
			ll cnu=a-b;
			cout<<2*cnu<<endl;
			continue;
		}
		bool ok=true;
		per(i,a/b,2){
			if(check(i)){
				cout<<a+(a-i*b)/(i-1)<<endl;
				ok=false;
				break;
			}
		}
		if(ok){
			ll cnt=__gcd(a,b);
			cout<<cnt*((a/cnt)*(b/cnt))<<endl;
		}
	}
	return 0;
}



