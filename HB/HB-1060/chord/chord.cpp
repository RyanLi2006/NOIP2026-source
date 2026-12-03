#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,cv,bv;
long long gcd(long long az,long long bz){
	long long as,bs;
	while(bz!=0){
		as=az;bs=bz;
		az=bs;
		bz=as%bs;
	}
	return az;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long tgh,xzs,mn;
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a<b){
			swap(a,b);
		}
		cv=a-b;
		if(cv==0){
			cout<<a<<endl;
		}else if(gcd(a,b)==b){
			cout<<a<<endl;
		}else{
			if(cv>b){
				xzs=1;
				mn=cv;
				while(cv>b){
					xzs++;
					if(cv/xzs<b){
						break;
					}
					while((cv/xzs)>b&&cv%xzs==0){
						cv/=xzs;
					}
				}
				mn/=cv;
				mn++;
				cout<<cv*mn<<endl;
			}else if(cv==1){
				cout<<a*b<<endl;
			}else if(cv<b){
				if(b%cv==0){
					cout<<a*b<<endl;
				}else{
					tgh=b/cv;
					tgh++;
					tgh*=cv;
					a+=(tgh-b);
					b=tgh;
					cout<<a*b/gcd(a,b)<<endl;
				}
			}
		}
	}
	return 0;
}
