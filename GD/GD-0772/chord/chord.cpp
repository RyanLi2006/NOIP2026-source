#include<bits/stdc++.h>
using namespace std;
long long may(long long x,long long y){
	y=y%x;
	if(x>y)swap(x,y);
	if(x==y||x==0)return y;
	if(x==1)return 1;
	return may(x,y);
}
long long mib(long long x,long long y){
	return y/may(x,y)*x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int o,T;
	cin>>o>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long k=may(a,b);
		a/=k;b/=k;
		if(b-a==1)cout<<a*b*k<<endl;
		else if(a==b)cout<<a*k<<endl;
		else if(a==1)cout<<b*k<<endl;
		else{
			long long t=b-a;
			if(t<a){
				if(a%t==0)t=a/t*t;
				else t=(a/t+1)*t;
			}
			else if(t>a){
				for(int i=2;i<=t;i++){
					if(t%i==0&&t/i>a){
						t/=i;
						i--;
					}
					if(t/i<a)break;
				}
			}
			b+=t-a;
			a=t;
			cout<<mib(a,b)*k<<endl;
		}
	}
	return 0;
} 
