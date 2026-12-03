#ifdef icop
#define nofl
#endif
#include<bits/stdc++.h>
using namespace std;
void tmin(){
	long long a,b;
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	long long c=b-a;
	if(c==0){
		cout<<a<<"\n";
		return;
	}
	if(c<=a){
		long long x=(a+c-1)/c*c-a;
		a+=x;
		b+=x;
	}else{
		long long ans=c;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				if(i>=a){
					ans=min(i,ans);
				}
				if(c/i>=a){
					ans=min(c/i,ans);
				}
			}
		}
		long long x=ans-a;
		a+=x;
		b+=x;
	}
	cout<<(a*b)/__gcd(a,b)<<"\n";
}
/*
设a<b，令c=b-a,若c<a,令a为大于他的最小的c的倍数，否则为最小的大于他的c的因数 
*/
int main(){
	#ifndef nofl
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#endif
	int c;
	cin>>c;
	int t;
	cin>>t;
	while(t--){
		tmin();
	}
}
