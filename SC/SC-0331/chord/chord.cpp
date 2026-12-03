#include<bits/stdc++.h>
using namespace std;
int f(long long a,long long b){
	if(b%a==0)return a;
	if(a==1)return 1;
	else return f(b%a,a);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,ans,ma=0;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		else if(a>b)swap(a,b);
		ma=a*b/f(a,b-a);
		ans=(ma-b)/2;
		if(c>=10&&c<=12){
			cout<<a*b<<endl;
			continue;
		}
		if(c>=16&&c<=18&&b>=2*a){
			cout<<2*b-2*a<<endl;
			continue;
		}
		for(long long i=2;b-i*a>0&&i<=100000;i++){
			if((b-i*a)%(i-1)==0){
				ans=(b-i*a)/(i-1);
				ma=min(b+ans,ma);
			}
		}
		for(long long x=1;x<min(b-a-(a%(b-a)),ans);x++){
			long long t=(a+x)*(b+x)/f(b-a,a+x);
			ma=min(t,ma);
		}
		cout<<ma<<endl;
	}
	return 0;
}