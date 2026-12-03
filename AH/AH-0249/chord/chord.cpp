#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+5;
int lcs(int a,int b){
	return a/__gcd(a,b)*b;
}
bool is_prime[N];
vector<int> primes;
void shai(){
	is_prime[0]=is_prime[1]=0;
	for(int i=2;i<N;i++) is_prime[i]=1;
	for(int i=2;i*i<N;i++){
		for(int j=i*2;j<N;j+=i){
			is_prime[j]=0;
		}
	}
	for(int i=2;i<N;i++) if(is_prime[i]) primes.push_back(i);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	//shai();
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		//cout<<a<<' '<<b<<':';
		if(a>b) swap(a,b);
		int delta=b-a;
		if(delta==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		else{
			//~ if(b-a>200000000){
				//~ cout<<a*b<<'\n';
				//~ continue;
			//~ }			
			for(int i=0;i<b-a;i++){
				if((a+i)%delta==0 && (b+i)%delta==0){
					cout<<lcs(a+i,b+i)<<'\n';
					break;
				}
				if((b+i)%(a+i)==0){
					cout<<b+i<<'\n';
					break;
				}
			}
			continue;
		}
		//~ int x=INT_MAX;
		//~ int minx=INT_MAX;
		//~ for(int i=0;i<b;i++){
			//~ if(lcs(a+i,b+i)<minx){
				//~ minx=lcs(a+i,b+i);
				//~ x=i;
			//~ }
		//~ }
		//~ cerr<<a<<' '<<b<<':'<<x<<' ';
		//~ if(x>delta) cerr<<"NO!";
		//~ cout<<minx<<'\n';
	}
}
