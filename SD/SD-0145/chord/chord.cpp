#include<iostream>
#include<cstdio>
#include<numeric>
#include<cmath> 
using namespace std;
int c,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		long long del=abs(b-a);
		long long ans=1e18;
		for(long long i=1;i*i<=del;i++){
			if(del%i==0){
				long long x=(a+i-1)/i*i-a;
				ans=min(ans,(a+x)/i*(b+x));
				if(del/i!=i){
					long long g=del/i;
					long long x=(a+g-1)/g*g-a;
					ans=min(ans,(a+x)/g*(b+x));
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
