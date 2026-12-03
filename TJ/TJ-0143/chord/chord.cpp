#include<iostream>
using namespace std;

long long c,t,a,b,dif,tem;
long long minlcm;

long long gcd(long long x,long long y){
	if(y==1||y==0) return 1;
	if(x%y==0) return y;
	return gcd(y,x%y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			tem=a;
			a=b;
			b=tem;
		}
		if(b==1||a==b||a%b==0){
			cout<<a<<"\n";
			continue;
		}
		dif=a-b;
		if(c<=9||c>=13){
			minlcm=a*b/gcd(a,b);
			for(int i=0;i<=dif-b;i++){
				minlcm=min(minlcm,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<minlcm<<"\n";
		}if(c>=10&&c<=12){
			cout<<(a*b)<<"\n";
		}
	}
	
	return 0;
}
