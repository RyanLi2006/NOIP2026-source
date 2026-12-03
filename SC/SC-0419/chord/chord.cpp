#include <bits/stdc++.h>
using namespace std;
int c,t;
long long mi,mx;
long long gcd(long long x,long long y){
	if(y==0)return x;
	else return gcd(y,x%y);
}
long long clm(long long x,long long y){
	return x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mi=1e9;
		mx=-1;
		long long a,b;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
		}
		else{
			for(long long i=0;i<=clm(a,b);i++){
				if((a+i)%(b+i)==0||(b+i)%(a+i)==0){
					mi=max(a+i,b+i);
					break;
				}
				if(gcd((a+i),(b+i))>mx){
					mx=gcd((a+i),(b+i));
					mi=clm(a+i,b+i);
				}
			}
			cout<<mi<<endl;
		}
		
	}

	return 0;
} 