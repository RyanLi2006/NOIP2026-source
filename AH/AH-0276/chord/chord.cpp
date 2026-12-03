#include<bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
long long ans;
long long gcd(long long a,long long b){
	if(b==0)return a;
	if(a==b)return b;
	return gcd(b,a%b);
}
long long bds(long long a,long long b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(abs(b-a)==1){
			cout<<bds(a,b)<<endl;
			continue;
		}
		long long i=0;
		while(1){
			if(abs(b-a)>(b+i)/2){
				if((b+i)%(a+i)==0){
					ans=b+i;
					break;
				}
				i++;
			}
			else{
				if((b+i)%abs(b-a)==0){
					ans=bds(b+i,a+i);
					break;
				}
				i++;
			}
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
