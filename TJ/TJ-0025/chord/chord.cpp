#include<bits/stdc++.h>
using namespace std;
using ll=long long;
// const ll mxn;
ll n,m;
// namespace c1{
// 	void run(){
// 		cout<<n<<" "<<m<<"------\n";
// 		for(int i=0;i<=10;i++){
// 			cout<<"+"<<i<<" gcd"<<__gcd(n+i,m+i)<<" lcm"<<(n+i)*(m+i)/__gcd(n+i,m+i)<<endl;
// 		}
// 	}
// }
namespace c2{
	ll task2v(ll dir){
		ll aval=n/dir+(n%dir==0?0:1);
		ll minni=aval*dir;
		ll addi=minni-n,minmi=m+addi;
		// cout<<"task2 "<<dir<<" "<<aval<<" "<<minni<<" "<<minmi<<" "<<addi<<endl;
		return minni*minmi/__gcd(minni,minmi);
	}
	ll run(){
		//task1: +0;
		ll ans=n*m/__gcd(n,m);
		// cout<<"task1 "<<ans<<endl;
		//task2: n+i=dir*a m+i=dir*b;
		if(n>m){
			swap(n,m);
		}
		ll dir=m-n;
		if(dir==0) return ans;
		for(int i=1;i<=sqrt(dir);i++){
			if(dir%i==0){
				ans=min(ans,task2v(i));
				if(dir!=i*i){
					ans=min(ans,task2v(dir/i));
				}
			}
		}
		return ans;
	}	
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		// c1::run();
		cout<<c2::run()<<"\n";
	}
	return 0;
}