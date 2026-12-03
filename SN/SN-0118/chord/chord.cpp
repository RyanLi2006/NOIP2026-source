//SN-0118 韩亦宽 西安市第八十三中学 
#include<bits/stdc++.h>
using namespace std;
int t,zhi[1000],ji[1000000];
long long mi,a,b,c,cha,sum;
long long chai(long long sh,long long si){
	sum=1;
	for(int i=2;i<=sh;i++){
		while(sh%i==0&&si%i==0){
			sh/=i;
			si/=i;
			sum*=i;
		}
	}
	sum=sh*si*sum;
	return sum;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=1&&c<=3){
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			if(a>b){
				c=b;
				b=a;
				a=c;
			}	
			while(a%2==0&&b%2==0){
				a/=2;
			}
			while(a%3==0&&b%3==0){
				a/=3;
			}
			while(a%5==0&&b%5==0){
				a/=5;
			}
			cout<<a*b<<endl;
		}
		return 0;
	}
	if(c>=10&&c<=12){
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			cout<<a*b<<endl;
		}
		return 0;
	}
	if(c>=4&&c<=9){
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			if(a>b){
				c=b;
				b=a;
				a=c;
			}	
			mi=10000;
			for(int j=0;j<=b-a;j++){
				mi=(min(mi,chai(a+j,b+j)));
			}
			cout<<mi<<endl;
		}
		return 0;
	}
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b){
			c=b;
			b=a;
			a=c;
		}
		cha=b-a;
		while(a%cha!=0){
			a++;
			b++;
		}
		cout<<a*b/cha<<endl;
	}
	return 0;
}
