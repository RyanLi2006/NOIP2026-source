#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long zx(long long a,long long b){
	for(long long i=2;i*i<=a;i++){
		if(a%i==0&&b%i==0){
			return i;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		bool n;
		n=false;
		long long m;
		cin>>a>>b;
		m=max(a,b);
		b=min(a,b);
		a=m;
		m*=2;
		m++;
		if(a-b==1){
			cout<<a*b;
		}else{
			for(long long i=0;i<=a;i++){
				if((a+i)%(b+i)==0){
					cout<<a+i;
					n=true;
					break;
				}
				long long z=zx((a+i),(b+i));
				m=min((a+i)*(b+i)/z,m);
			}
			if(n==false){
				cout<<m;
			}
		}
	}
	return 0;
}
