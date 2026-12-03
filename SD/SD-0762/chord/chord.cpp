#include<bits/stdc++.h>
using namespace std;
const int N=1e9+1;
const int M=1e6+5;
int c,_;
long long a,b;
bool isprime[M];
int prime[M],cnt;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>_;
	memset(isprime,1,sizeof(isprime));
	while(_--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long d=(b-a);
		long long aa=a,bb=b;
		if(d>a*2){
			long long add=a;
			aa=d/(d/aa);
			bb+=aa-add;
		}
		if(d>1){
			a+=d-a%d;
			b+=d-b%d;
		}
//		cout<<d<<" "<<a<<" "<<b<<" ";
		cout<<min(a*b/__gcd(a,b),aa*bb/__gcd(aa,bb))<<"\n";
	}
	return 0;
}
