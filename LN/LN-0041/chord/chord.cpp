#include<bits/stdc++.h>
using namespace std;
#define int long long
bool isp(int p){
	for(int i=2;i*i<=p;i++){
		if(p%i==0) return false;
	}
	return true;
}
int gcd(int a,int b){//a>b
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		int c=a-b;
		if(c==0 or a%b==0) cout<<a<<endl;
		else if(c>b){
			if(isp(c)){
				cout<<a+c-b<<endl;
			}
			else{
				int res=a*b/gcd(a,b);
				for(int x=1;b+x<=c;x++){
					int m=a+x,n=b+x;
					res=min(res,m*n/gcd(m,n));
				}
				cout<<res<<endl;
			}
		}
		else{
			if(isp(c)){
				int x=c-b%c;
				if(b%c==0) x=0;
				a+=x;
				b+=x;
				int q=a*b/c;
				cout<<q<<endl;
			}
			else{
				int res=a*b/gcd(a,b);
				for(int x=1;x<=c;x++){
					int m=a+x,n=b+x;
					res=min(res,m*n/gcd(m,n));
				}
				cout<<res<<endl;
			}
		}
	}
	return 0;
}
