#include<bits/stdc++.h>
using namespace std;
int c,t; 
long long zx(long long x,long long y){
	for(long long i=x;i<=x*y;i++){
		if(i%x==0 && i%y==0){
			return i;
			break;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long a,b,d,xs=100000000000000;
		cin>>a>>b;
		xs=a*b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		else if(a>b){
			d=a;
			a=b;
			b=d;
		}
		else if(a==b){
			cout<<a<<endl;
			continue;
		}
		else if(a>1000){
			cout<<(b-a)*2;
			continue;
		}
		for(long long x=0;x<=b*(a-1);x++){
			long long a1=a+x;
			long long b1=b+x; 
			//cout<<" "<<a1<<" "<<b1<<" "<<zx(a1,b1)<<endl;
			if(b1%a1==0){
				xs=b1;
				break;
			}
			xs=min(xs,zx(a1,b1));
			//cout<<xs<<endl;
		}
		cout<<xs<<endl;
	}
	return 0;
}
