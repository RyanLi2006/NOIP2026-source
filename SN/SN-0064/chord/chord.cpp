//Aapwp SN-0064 gxyz
#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,T;
int a,b;

bool isprime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int ans=a*b;
		if(b%a==0 || b-a==1){
			cout<<ans/(__gcd(a,b))<<endl;
			continue;
		}
		if(isprime(b-a)){
			cout<<2*(b-a)<<endl;
			continue;
		}
		int len=max(0ll,b-a);
		for(int i=len;i>=0;i--){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans<<endl;
	}
}
