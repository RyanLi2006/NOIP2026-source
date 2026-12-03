#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		unsigned long long s=b-a,g,minn=6e18;
		if(s==0){
			cout<<a<<"\n";
			continue;
		}
		if(s>a){
			if(s%a==0){
				g=__gcd(a,b);
				cout<<a*b/g<<"\n";
				continue;
			}
			for(unsigned long long i=2;i*i<=s;i++){
				if(s%i==0){
					if(i>a){
						g=__gcd(i,i-a+b);
						minn=min(minn,i*(i-a+b)/g);
					}
					unsigned long long j=s/i;
					if(j>a){
						g=__gcd(j,j-a+b);
						minn=min(minn,j*(j-a+b)/g);
					}
				}
			}
			g=__gcd(s,s-a+b);
			minn=min(minn,s*(s-a+b)/g);
			cout<<minn<<"\n";
		}
		else if(s==a){
			g=__gcd(a,b);
			cout<<a*b/g<<"\n";
		}
		else{
			if(a%s==0){
				g=__gcd(a,b);
				cout<<a*b/g<<"\n";
			}
			else{
				unsigned long long q=a/s,nw;
				nw=(q+1ull)*s;
				g=__gcd(nw,(nw-a)+b);
				cout<<nw*(nw-a+b)/g<<"\n";
			}
		}
	}
	return 0;
}
