#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5;
int c,t;
vector<bool> Is_prime;
vector<int> prime;
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll cz=(a-b),ans=1e18;
	if(a%b==0){
		cout<<a<<"\n";
		return ;
	}else if(cz<b){
		if(cz==1){
			cout<<a*b<<"\n";
		}else{
			a=(b/cz+1)*cz+cz,b=((b/cz)+1)*cz;
			cout<<a*b/__gcd(a,b)<<"\n";
			return ;
		}
		return ;
	}else{
		if(cz-b>1e7){
			ll tmp=cz;
			while(tmp>1){
				for(int j : prime){
					if(tmp%j==0){
						if(tmp/j!=1&&tmp/j>b)
						ans=(tmp/j);
						tmp/=j;
					}
				}
			}
			if(ans==1e18){
				cout<<cz*2<<"\n";
			}else{
				cout<<ans+cz<<"\n";
			}
		}else{
			for(ll i=1;i<=cz-b;i++){
				if(cz%(b+i)==0){
					ans=cz+(b+i);
					cout<<ans<<"\n";
					return ;
				}
			}
		}
	}
}
void Oula(){
	Is_prime[1]=1;
	for(int i=2;i<=N;i++){
		if(!Is_prime[i]){
			prime.push_back(i);
		}
		for(int p : prime){
			ll jd=p*i;
			if(jd>N) break;
			Is_prime[jd]=1;
			if(i%p==0) break;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	Is_prime.resize(N+1);
	Oula();
	while(t--) solve();
	ios::sync_with_stdio(0);cin.tie(0);
} 
//0 1
//900000001 999999991
