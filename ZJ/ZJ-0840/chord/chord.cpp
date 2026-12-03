#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int a,int b){
	if(a<b)swap(a,b);
	if(b==0)return a;
	else return gcd(b,a%b);
} 
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
signed main(){ 
	freopen("chord.in", "r" , stdin);
	freopen("chord.out", "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a==b-1||a==b+1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(c<=15){
			int maxn=lcm(a,b);
			for(int i=1;i<=(b-a);i++){
				int j=i*(b/i+1);
		 		if(j%(a+j-b)==0)maxn=min(maxn,j);//cout<<i<<' '<<j/(a+j-b)<<'\n';
				else maxn=min(maxn,lcm(j,(a-b+j)));//cout<<lcm(j,(a-b+j))<<'\n';
			}
			cout<<maxn<<'\n';
			continue;
		}
		int now= (b-a)*(b/(b-a)+1);
		cout<<lcm(now,(a-b+now))<<'\n';
	}
	return 0;
}
//23 43
//24 44
//40 60
//120
//59 61
//2 12932909
//1 1
//398999 1198999
//1200 1250 1500 1600 1875 1920 2000 2400 2500 3000 3125 3200 3750 4000 4800 5000
//6000 6250 7500 8000 9375 9600 10000 12000 12500 15000 16000 18750 20000 24000 25
//000 30000 37500 40000 48000 50000 60000 75000 80000 100000 120000 150000 200000
//240000 300000 400000 600000 800000 /1200000
