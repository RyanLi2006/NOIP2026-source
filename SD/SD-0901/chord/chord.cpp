#include<bits/stdc++.h>
using namespace std;
int a,b;
int gcd(int a,int b){
	if(!b){
		return a;
	}
	return gcd(b,a%b);
}
bool isprime(int n){
	for(int i=2;i*i<=n;i++){
		if(n%i==0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		else if(a<b){
			swap(a,b);
		}
		if(b==1){
			cout<<a<<endl;
			continue;
		}
		int c=a-b;//²î
		long long ans=1e18+7;
		int maxx=0;
		int minn=0;
		if(!isprime(c)){
			int t=c;
			for(int i=2;i<=c/2;i++){
				if(c%i==0){
					maxx=(a+i-1)/i*i;
					minn=(b+i-1)/i*i;
					ans=min(ans,(long long)maxx*minn/gcd(maxx,minn));
				}
			}
			c=t;
		}
		maxx=(a+c-1)/c*c;
		minn=(b+c-1)/c*c;
		ans=min(ans,(long long)maxx*minn/gcd(maxx,minn));
		cout<<ans<<endl;
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
