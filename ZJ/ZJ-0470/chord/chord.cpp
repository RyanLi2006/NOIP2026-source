#include<bits/stdc++.h>
using namespace std;
long long c,t;
const int NUM=1e9+5;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		long long x=b-a;
		if(x==1){
			long long ans=a*b/__gcd(a,b);
			cout<<ans<<'\n';
			continue;
		}
		long long cnt=x;
		long long id=0;
		for(long long i=2;i*i<=x;i++){
			while(cnt%i==0){
				cnt/=i;
			}
			if(i*i<=x)id=i;
		}
		if(x/cnt>=a)x/=cnt;
		for(long long i=id;i>=2;i--){
			while(x%i==0&&x/i>=a){
				x/=i;
			}
		}
		b+=(x*NUM-a)%x;
		a+=(x*NUM-a)%x;
		long long ans=a*b/__gcd(a,b);
		cout<<ans<<'\n';
		
	}
	return 0;
}
