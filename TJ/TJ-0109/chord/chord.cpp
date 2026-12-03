#include <bits/stdc++.h>
using namespace std;
int c,t;
long long zdgys(long long a,long long b){
	if (a%b==0){
		return b;
	}
	return zdgys(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--){
		long long a,b;
		cin>>a>>b;
		if (a>b){
			swap(a,b);
		}
		long long d=b-a;
		if (b%a==0){
			cout<<b<<endl;
			continue;
		}
		if (d==1){
			cout<<a*b<<endl;
			continue;
		}
		long long ans=0x3f3f3f3f;
		if (d<a){
			swap(d,a);
			d=b-a;
		}
		for (long long i=1;i*i<=d;i++){
			if (d%i==0){
				if (i>=a){
					ans=min(ans,i);
				}
				if (d/i>=a){
					long long q=d/i;
					ans=min(ans,q);
				}
			}
		}
//		cout<<ans<<endl;
		cout<<ans-a+b<<endl;
	}
	return 0;
} 
