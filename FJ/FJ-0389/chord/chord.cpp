#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,d,t1,x;
int gcd(int m,int n){
	if(n==0)return m;
	return gcd(n,m%n);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=b-a;
		if(d==a)cout<<b<<endl;
		else if(b%a==0)cout<<b<<endl;
		else if(d==1)cout<<a*b<<endl;
		else if(d<a){
			t1=d*(a/d+1);
			x=t1-a;
			cout<<((a+x)*(b+x)/gcd(a+x,b+x))<<endl;
		}
		else{
			for(int i = d/a;i>0;--i){
				if(d%i==0){
					x=d/i-a;
					break;
				}
			}
			cout<<((a+x)*(b+x)/gcd(a+x,b+x))<<endl;
		}
	}
	return 0;
}
