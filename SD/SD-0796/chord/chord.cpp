#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	long long gc=gcd(x,y);
	return (x/gc)*(y/gc)*gc;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long c=b-a;
		if(c>=a){
			long long minn=1e18,id;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=a){
						if(i-a<minn){
							minn=i-a;
							id=i;
						}
					}
					if(c/i>=a){
						if(c/i-a<minn){
							minn=c/i-a;
							id=c/i;
						}
					}
				} 
			}
			cout<<lcm(id,b+minn)<<"\n";
		}
		else{
			if(a==b){
				cout<<a<<"\n";
				continue;
			} 
			long long minn=1e18,id;
			long long d;
			if(a%c==0){
				cout<<lcm(a,b)<<"\n";
				continue;
			}
			else d=(a/c+1)*c;
			cout<<lcm(d,d+c)<<"\n"; 
		}
	}
	return 0;
} 
