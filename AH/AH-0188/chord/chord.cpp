#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ULL;
ULL a,b;
ULL gcd(ULL x,ULL y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
int z,t;
cin>>z>>t;
if(z>=10&&z<=12){
	while(t--){
		cin>>a>>b;
		cout<<a*b<<endl;
	}
	return 0;
}
if(z>=16&&z<=18){
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ULL c=b-a;
		if(a>=c){
			ULL t=a/c;
			if(a-t*c==0){
				ULL s=gcd(a,b);
				cout<<a*b/s<<endl;
			}
			else{
				b=b+c*(t+1)-a;
				a=c*(t+1);
				ULL s=gcd(a,b);
				cout<<a*b/s<<endl;
			}
		}
		else{
			if(a==1){
			    cout<<b<<endl;
			}
			else{
				b=b+c-a;
				a=c;
				ULL t=gcd(a,b);
				cout<<a*b/t<<endl;
			}
		}
	}
	return 0;
}
else{
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ULL c=b-a;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>=c){
			ULL t=a/c;
			if(a-t*c==0){
				ULL s=gcd(a,b);
				cout<<a*b/s<<endl;
			}
			else{
				b=b+c*(t+1)-a;
				a=c*(t+1);
				ULL s=gcd(a,b);
				cout<<a*b/s<<endl;
			}
		}
		else{
			if(a==1){
			    cout<<b<<endl;
			}
			else{
				ULL m=a;
				if(a>c/2){
					b=b+c-a;
					a=c;
					ULL t=gcd(a,b);
					cout<<a*b/t<<endl;
				}
				else {
					 while(a++){
					 if(c%a==0){
						b=b+a-m;
						ULL t=gcd(a,b);
						cout<<a*b/t<<endl;
						break;
					 }
				     }
			    }
			}
		}
	}
	return 0;
}
return 0;
}
