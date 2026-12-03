#include<bits/stdc++.h>
using namespace std;
long long gcd(long a,long b){
	return b?gcd(b,a%b):a;
}
long long minys(long long x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return i;
		}
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,w;
		cin>>a>>b;
		if(a>b)swap(a,b);
		w=1;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		while(1){
			
//			cout<<a<<" "<<b<<"\n";
			int gc=gcd(a,b);
			w*=gc;
			a/=gc;
			b/=gc;
			if(a==1||b-a==1){
				break;
			}
			int mys=minys(b-a);
			int ad=mys-(a%mys);
			a+=ad;
			b+=ad; 
		}
		cout<<a*b*w<<"\n";
		
	}
	return 0;
}

