#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long a,b;
long long gcd(long long a,long long b){
	if(a<b) swap(a,b);
	if(!b) return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long c=b-a;
		if(c==0){
			cout<<a<<'\n';continue;
		}
		if(c==1){
			cout<<a*b<<'\n';continue;
		}
		long long mn=a*b/gcd(a,b);
		for(int i=1;i*i<=c;i++)
			if(c%i==0){
				long long ys=i-a%i;
				mn=min(mn,(a+ys)/gcd(a+ys,b+ys)*(b+ys)),ys=(c/i)-a%(c/i),mn=min(mn,(a+ys)/gcd(a+ys,b+ys)*(b+ys));
			}
		cout<<mn<<'\n';
	}
	return 0;
}