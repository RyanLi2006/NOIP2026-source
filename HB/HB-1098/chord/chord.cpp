#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		long long y=abs(a-b);
		if(y==1||a==1||b==1){
			cout<<a*b<<endl;continue;
		}
		if(y==0){
			cout<<a<<endl;continue;
		}
		if(a>b) swap(a,b);
		long long ymin=y;
		for(long long i=2;i<=sqrt(y);i++){
			if(y%i==0){
				if(y/i>=a) ymin=min(ymin,y/i);
				if(i>=a) ymin=min(ymin,i);
			}
		}
		y=ymin;
		long long x=(a%y==0?0ll:y-(a%y));
		cout<<(a+x)*(b+x)/y<<endl;
	}
	return 0;
}
