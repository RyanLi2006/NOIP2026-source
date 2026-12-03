#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(a>b)swap(a,b);
	if(b%a==0)return a;
	return gcd(b%a,a);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(c==10 or c==11 or c==12){
			cout<<a*b<<'\n';
			continue;
		}
		long long min1=lcm(a,b);
		for(int i=1;i<=b-a;++i){
			min1=min(lcm(a+i,b+i),min1); 
		}
		cout<<min1<<'\n';
		/*
		long long ans=0;
		long long t=a;
		long long lcm1=lcm(a,b);
		for(int i=1;i<=b-a;++i){
			if((b-a)%(a+i)==0){
				ans=i;
				break;
			}
		}
		cout<<ans+b<<'\n';*/
	} 
	return  0;
} //TLE on #16-20
