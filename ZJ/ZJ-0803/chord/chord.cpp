#include<bits/stdc++.h>
using namespace std;
#define ft first
#define sd second
typedef long long ll;
typedef vector<ll> vel;
typedef vector<vel> vevel;
void slv(){
	ll x,y;
	cin>>x>>y;
	if(x<y)swap(x,y);
	if(x-y==1){
		cout<<x/__gcd(x,y)*y<<'\n';
		return ;
	}
	ll tmp=x-y,minn=1e18;
	for(ll i=1;i*i<=tmp;i++){
		if(tmp%i==0){
			if(tmp/i>=y){
				minn=min(minn,tmp/i-y+x);
			}
			if(i>=y){
				minn=min(minn,i-y+x);
			}
		}
	}
	for(ll i=1;i<=1e6;i++){
		minn=min(minn,(x+i)/__gcd(x+i,y+i)*(y+i));
	}
	cout<<min(x/__gcd(x,y)*y,minn)<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll T=1,c;
	cin>>c>>T;
	while(T--){
		slv();
	}
//	ll x=10999998900ll;
//	for(ll i=2;i*i<=x;i++){
//		if(x%i==0&&(i%==0||(x/i)%67==0)){
//			cout<<i<<' '<<x/i<<'\n';
//		}
//	}
	return 0;
}
