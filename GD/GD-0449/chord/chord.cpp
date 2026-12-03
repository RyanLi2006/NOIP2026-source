#include<bits/stdc++.h>
using namespace std;
long long a,b,c,minn;
long long gcd(long long x,long long y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cc,T;
	cin>>cc>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a-b==0){
			cout<<a<<"\n";
			continue;
		}
		if((a-b)*2<a){
			long long s=b/(a-b);
			if(s*(a-b)<b){
				s++;
			}
			s*=(a-b);
			a+=(s-b);
			cout<<a*s/gcd(a,s)<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		c=a-b;
		minn=1e9+7;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				if(i>=b){
					minn=min(minn,i);
					break; 
				}
				if(c/i>=b){
					minn=min(minn,c/i);
				}
			}
		} 
		cout<<a+(minn-b)<<"\n";
	}
}
