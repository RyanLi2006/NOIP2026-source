#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if((c>=1)&&(c<=9)){
		int a,b;
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			if(b>a){
				int m=b;
				b=a,a=m;
			}
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(a-b==1){
				cout<<a*b<<endl;
				continue;
			}
			if(a%b==0){
				cout<<a<<endl;
				continue;
			}
			int minn=INT_MAX;
			for(int x=0;x<1000;x++){
				a+=x,b+=x;
				minn=min(minn,a*b/__gcd(a,b));
				a-=x,b-=x;
			}
			cout<<minn<<endl;
		}
		return 0;
	}
	if((c>=10&&c<=12)||(c>=16&&c<=18)){
		ll a,b;
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(b>a){
				int m=b;
				b=a,a=m;
			}
			ll x=a-b,m=a/(a-b),n=b/(a-b);
			if(a%x!=0) m++;
			if(b%x!=0) n++;
			a=m*x,b=n*x;
			cout<<a*b/__gcd(a,b)<<endl;
		}
		return 0;
	}
	if(c>=13&&c<=15){
		ll a,b;
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			if(b>a){
				ll m=b;
				b=a,a=m;
			}
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(a-b==1){
				cout<<a*b<<endl;
				continue;
			}
			if(a%b==0){
				cout<<a<<endl;
				continue;
			}
			ll minn=1000000005;
			for(int x=0;x<10000;x++){
				a+=x,b+=x;
				minn=min(minn,a*b/__gcd(a,b));
				a-=x,b-=x;
			}
			cout<<minn<<endl;
		}
		return 0;
	}
}
