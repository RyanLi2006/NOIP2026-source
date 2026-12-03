#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b; 
		if(a<b){
			swap(a,b); 
		}
		int cha=(a-b);
		int minn=LLONG_MAX;
		if(cha==0){
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				int j=cha/i;
				if(i>=b){
					minn=min(minn,i);
				}
				if(j>=b){
					minn=min(minn,j);
				}
			}
		}
		if(minn==LLONG_MAX){
			cout<<min(lcm(a,b),lcm(b+(cha-b%cha),a+(cha-b%cha)))<<endl;
		}
		else{
			cout<<a+minn-b<<endl;
		}
	}
	return 0;
}

