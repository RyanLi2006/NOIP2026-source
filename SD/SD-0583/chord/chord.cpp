#include <iostream>
#include <algorithm>
using namespace std;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		long long k=b-a;
		if(k<=a){
			long long ak=a/k;
			if(a%k==0){
				cout<<ak*(ak+1)/__gcd(ak,ak+1)*k<<"\n";
			}else{
				cout<<(ak+1)*(ak+2)/__gcd(ak+1,ak+2)*k<<"\n";
			}
		}else{
			long long maxx=0;
			for(long long i=2;i*i<=k,a*i<=k;i++){
				if(k%i==0){
					maxx=max(maxx,i);
				}
			}
			if(maxx==0){
				cout<<2*k<<"\n";
			}else{
				cout<<k/maxx*(maxx+1)<<"\n";
			}
		}
	}
	return 0;
}

