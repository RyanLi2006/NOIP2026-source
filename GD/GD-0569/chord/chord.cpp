#include<bits/stdc++.h>
using namespace std;
long long T,a,b,ans,c,d;
void sum1(long long x){
	long long p=d-(a%x);
//	cout<<x<<" "<<p<<" "<<(a+p)*(b+p)/__gcd(a+p,b+p)<<"\n";
	ans=min(ans,(a+p)*(b+p)/__gcd(a+p,b+p));
}
void get(long long x){
	long long p=x-a;
	ans=min(ans,(a+p)*(b+p)/__gcd(a+p,b+p));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		if(a+1==b){
			cout<<1ll*a*b<<"\n";
			continue;
		}
		d=b-a;
		ans=a*b/__gcd(a,b);
		for(long long i=1;i<=sqrt(d);i++){
			if(d%i==0){
//				cout<<i<<" "<<d/i<<" ";
				if(i>a){
					get(i);
				}else sum1(i);
				if(d/i>a){
					get(d/i);
				}else sum1(d/i);
			}
		}
//		for(long long i=1;i<=d;i++){
//			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
//			if(ans==10999998900){
//				cout<<i<<" ";
//				break;
//			}
//		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
202 297
*/
