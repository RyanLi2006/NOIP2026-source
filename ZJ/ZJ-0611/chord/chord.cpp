#include <iostream>
#include <vector>
using namespace std;
long long gcd(long long a,long long b){
	if(a==0) return b;
	return gcd(b%a,a);
}
long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}
vector<long long> ez;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long ans;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		
		if(a>b) swap(a,b);
		
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		} 
		if(c<=18&&c>=16){
			long long d=b-a;
			long long x=d-a%d;
			if(a%d==0) x=0;
			//cout<<x<<'\n';
			cout<<lcm(a+x,b+x)<<'\n';	
			continue;
		}
		long long d=b-a;
		ez.clear();
		bool f=0;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				if(i>=a){
					cout<<d+i<<'\n';
					f=1;
					break;
				}
				ez.push_back(d/i);
			} 
		}
		if(f) continue;
		for(int i=ez.size()-1;i>=0;i--){
			if(ez[i]>=a){
				cout<<d+ez[i]<<'\n';
				f=1;
				break;
			}
		}
		//cout<<f<<'\n';
		if(f==0){
			long long x=d-a%d;
			if(a%d==0) x=0;
			
			cout<<lcm(a+x,b+x)<<'\n';	
			continue;
		}
		
	}
	return 0;
}