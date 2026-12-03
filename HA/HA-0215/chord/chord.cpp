#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n,m;

bool mp[1000000006]={0};
bool check(ll x){
	for(ll i = 2;i*i<=x;i++){
		if(mp[i]) continue;
		for(ll j=2 ; j*i<=x ; j++){
			mp[i * j]=1;
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	freopen("chord.in" , "r" ,stdin);
    freopen("chord.out" , "w" ,stdout);
	ll c,t;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		if(n%m == 0 || m%n == 0){
			cout << max(m,n) << endl;
			continue;
		}
		if(n>m)swap(n,m);
		m -= n;
		
		if(m>n){
			ll k = m/n;
			while(m%k!=0) k--; 
			//cout << "a c="<<n<<' '<<m<<endl; 
			//cout << "c/a="<<k<<endl; 
			cout << m+m/k<<endl ;
			
		}else{
			
			if(check(m)){
				cout << n*n+m*n << endl;
				continue;
			}
			ll k = n/m + 1;
			//cout << "a/c="<<k<<endl; 
			cout << m*(k*k+k)<<endl;
		}
		
	}
	
	
	
	return 0;
}



 
