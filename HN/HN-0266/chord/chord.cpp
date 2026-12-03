#include<bits/stdc++.h>
using namespace std;
int c,t;

int gcd(int a,int b){
		if(a%b==0){return b;}
		else{return gcd(b,a%b);}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	
	cin>>c>>t;
	while(t--){
		long long a=0,b=0;
		cin>>a>>b;
		long long x=0,cha=0;
		if(a>=b){
			cha=a-b;
			
			if(cha>=b){x=cha-b;}
			else{x=b-cha;}
			}
			
		else{
			cha=b-a;
			if(cha>=a){x=cha-a;}
			else{x=a-cha;}
			}
		long long minx=gcd(a+x,b+x);
		cout<<((a+x)/minx)*((b+x)/minx)<<'\n';	
	}
	
	return 0;
}
