#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,y,x;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b||a==1){
			cout<<b<<'\n';
			continue;
		}
		y=b-a;
		if(2*a>b){
			x=(y-(a%y))%y;
			cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
			continue;
		}
		for(int i=1;i*i<=y;i++){
			if(y%i==0){
				if(i>=a){
					x=i;
					break;
				}
				if(y/i>=a) x=y/i;
			}
		}
		cout<<b-a+x<<'\n';
	}
	return 0;
}
