#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=9){
		for(int i=0;i<t;i++){
			int a,b;
			cin>>a>>b;
			int minn=a*b;
			for(int x=0;x<1300;x++)
			{
				int y=(a+x)*(b+x)/__gcd(a+x,b+x);
				if(minn>y)
				minn=y;
			}
			cout<<minn<<"\n";
		}
	}
	else if(c>=10&&c<=12){
		for(int i=0;i<t;i++){
			ll a,b;
			cin>>a>>b;
			ll minn=a*b;
			cout<<minn<<"\n";
		}
	}
	else if(c>=13&&c<=15){
		for(int i=0;i<t;i++){
			ll a,b;
			cin>>a>>b;
			ll minn=a*b;
			for(int x=0;x<10300;x++)
			{
				ll y=(a+x)*(b+x)/__gcd(a+x,b+x);
				if(minn>y)
				minn=y;
			}
			cout<<minn<<"\n";
		}
	}
	else{
		for(int i=0;i<t;i++){
			ll a,b;
			cin>>a>>b;
			//ll minn=a*b;
			//cout<<minn<<"\n";
			if(b>a)
			swap(a,b);
			//cout<<a<<" "<<b;
			if(a>=2*b){
				ll c=(a)/b;
				//cout<<c<<" ";
				ll x=(c*b-a)/(1-c);
				cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
			}
			else
			cout<<a*b/__gcd(a,b)<<"\n";
			
		}
	//cout<<"abcdefghijklmnopqrstuvwxyz";
	}
}/*19 3
1000000000 1
398999 1198999
900000001 999999991
*/

