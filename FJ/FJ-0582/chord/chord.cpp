#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int ___=1;___<=t;___++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		long long k=b-a;
		vector<long long> d;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				d.push_back(i);
				if(k/i!=i){
					d.push_back(k/i);
				}
			}
		}
		long long mins=1e18;
		for(int i=1;i<=d.size();i++){
			long long r=d[i-1];
			long long x=(a%r==0?0:r-a%r);
			mins=min(mins,lcm(a+x,b+x));
		}
		cout<<mins<<"\n";
	}
	return 0;
}
