#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
int pri(long long n){
	for(int i=2;i*i<=n;++i){
		if(n%i==0){
			return 0;
		}
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int fcf,T;
	cin>>fcf>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		long long num=b-a;
		if(num==0){
			cout<<a<<endl;
			continue;
		}
		if(num<a){
			for(int i=0; ;++i){
				if(num*i>a){
					cout<<(num*i)*(b+num*i-a)/__gcd((num*i),(b+num*i-a))<<endl;
					break;
				}
			}
			continue;
		}
		if(pri(num)){
			cout<<num*2<<endl;
			continue;
		}
		for(int i=0;i<=num;++i){
			if(__gcd(a+i,num)==a+i){
				cout<<b+i<<endl;
				break;
			}
		}
	}
	return 0;
} 

