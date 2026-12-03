#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(a<b){
		swap(a,b);
	}
	while(b!=0){
		int t=a%b;
		a=b;
		b=t;
	}
	return a;
}
int c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		long long k1,k2;
		k1=(a-1)/(a-b);
		for(k2=k1*(a-b)/b;k2>=1;k2--){
			if((a-b)%k2==0){
				break;
			}
		}
		k2+=k1;
		cout<<(a-b)*k1*k2/(k2-k1)<<endl;
	}
	return 0;
}

