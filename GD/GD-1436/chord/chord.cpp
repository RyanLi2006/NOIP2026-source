#include<bits/stdc++.h>
using namespace std;
int t;
long long a,b;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		long long c=b-a;
		if(a<=c){
			long long mn=1e18;
			for(long long i=1;i<=c/i;i++)
				if(c%i==0){
					if(i>=a)mn=min(mn,i);
					if(c/i!=i&&c/i>=a)mn=min(mn,c/i);
				}
			cout<<mn+c<<"\n";
		}
		else{
			long long x=ceil(1.0*a/c)*c;
			cout<<x*(x+c)/__gcd(x,x+c)<<"\n";
		}
	}
	return 0;
}
