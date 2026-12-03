#include<bits/stdc++.h>
using namespace std;
long long a;
long long b;
long long ans;
int nt;
int tpidx;
long long gcd(long long a,long long b){
	if(a%b==0){
		return b;
	}
	return gcd(b,a%b);
}
long long lcm(long long a,long long b,long long gd){
	return a*b/gd;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>tpidx>>nt;
	for(int i=1;i<=nt;i++){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		long long gd=gcd(a,b);
		long long ans=lcm(a,b,gd);
		for(int i=1;i<=ans;i++){
			if((a+i)%(b+i)==0){
				ans=min(ans,(a+i));
			}
		}
		cout<<ans<<endl;
	}
} 
