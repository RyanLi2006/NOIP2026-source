#include <bits/stdc++.h>
using namespace std;

long long a,b;
long long lcm(long long a,long long b){return a*b/__gcd(a,b);}

void solve(){
	long long k=b-a;
	if(k==0) cout<<a<<endl;
	else{
		if(a<=k){
			long long l=1,r=k,res=k;
			while(l<=r){
				long long mid=(l+r)>>1;
				if(k%mid==0){
					if(mid>=a) res=mid;
				}
				if(mid>=a) r=mid-1;
				else l=mid+1;
			}
			k=res-a,cout<<lcm(a+k,b+k)<<endl;
		}
		else k=k*ceil(1.0*a/k)-a,cout<<lcm(a+k,b+k)<<endl;
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		solve();
	}
	return 0;
}
