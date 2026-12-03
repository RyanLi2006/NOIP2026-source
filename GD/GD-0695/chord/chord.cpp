#include<bits/stdc++.h>
using namespace std;
void read(long long &x){
	x=0;
	int f=1;
	char c=getchar();
	while(!isdigit(c)) f=(c=='-'?-1:1),c=getchar();
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	x*=f;
}
long long c,T,x,y,ans;
long long a,b;
void get(long long i){
	long long t=(i-a);
	ans=min(ans,b+t);
}
void Get(long long x){
	long long k=x-a%x;
	ans=min(ans,(a+k)*(b+k)/__gcd(a+k,b+k));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
//	freopen("chord6.out","w",stdout);
//	cin>>a>>b;
//	cout<<a*b/__gcd(a,b);
	read(c),read(T);
	while(T--){
		ans=1e18;
		read(a),read(b);
		if(a>b) swap(a,b);
		ans=a*b;
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		x=(b-a);
		if(x<a){
			y=x-(a%x);
			if(y==x) y=0;
			ans=min(ans,(a+y)*(b+y)/__gcd(a+y,b+y));
		}else{
			for(long long i=1;i<=sqrt(x);i++){
				if(x%i==0){
					if(i>a) get(i);
					else Get(i);
					if(x/i>a) get(x/i);
					else Get(x/i);
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
9999998909
0 1
900000001 999999991
*/
