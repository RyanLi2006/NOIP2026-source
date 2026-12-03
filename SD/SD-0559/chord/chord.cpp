#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b){
	long long y=a%b;
	while(a%b!=0){
		a=b;
		b=y;
		y=a%b;
	}
	return b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long x,k;
		if(a<b){
			k=a;
			a=b;
			b=k;
		}
		if(a>=b*2){
			while(a%b!=0){
				a++;
				b++;
			}
			cout<<a<<"\n";
		}
		else{
			if(a-b==1){
				cout<<a*b<<"\n";
			}
			else if(a==b){
				cout<<a<<"\n";
			}
			else{
				while(gcd(a,b)==1){
					a++;
					b++;
				}
				cout<<a*b/gcd(a,b)<<"\n";
			}
		}
	}
	return 0;
}
