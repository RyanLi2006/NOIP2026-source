#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b){
	if(!b){
		return a;
	}
	return gcd(b,a%b); 
}
int lcm(int a,int b){
	int g=gcd(a,b);
	return a/g*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==1){
			cout<<b<<"\n";
			continue;
		}
		int d=b-a;
		if(d==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		int mn=a*b;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0){
				continue;
			}
			int j=d/i;
			int now=(b+i-1)/i*i;
			if(lcm(a+now-b,now)<0){
				continue;
			}
			mn=min(mn,lcm(a+now-b,now));
			now=(b+j-1)/j*j;
			if(lcm(a+now-b,now)<0){
				continue;
			}
			mn=min(mn,lcm(a+now-b,now));
		}
		cout<<mn<<"\n";
	}
	return 0;
}
