#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ggcd(long long x,long long y){
	if(x%y==0){
		return y;
	}
	return ggcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int p=0;p<t;p++){
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		long long d=a-b;
		if(d==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(c>=16&&c<=18){
		if(d<b){
			long long h=(d-b%d);
			if(b%d==0){
				h=0;
			}
			long long hh=ggcd(a+h,b+h);
			cout<<((a+h)/hh)*(b+h)<<endl;
			continue;
		}else{
			long long h=d-b;
			cout<<(a+h)<<endl;
			continue;
		}
			
		}
		if(d<b){
			long long h=(d-b%d);
			if(b%d==0){
				h=0;
			}
			long long hh=ggcd(a+h,b+h);
			cout<<((a+h)/hh)*(b+h)<<endl;
			continue;
		}
		for(long long j=b;j<=d;j++){
			if(d%j==0){
				cout<<(a+(j-b))<<endl;
				break;
			}
			if(j>=d/2+1){
				cout<<(a+(d-b))<<endl;
				break;
			}
		}
	}
	return 0;
} 
