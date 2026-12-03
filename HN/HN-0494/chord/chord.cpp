#include<bits/stdc++.h>
using namespace std;
long long C,T,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
		long long da=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int cz=b-a;
		if(cz==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(C<16){
			for(int i=0;i<=cz;i++){
				long long x=a+i,y=b+i;
				da=min(da,x*y/__gcd(x,y));
			}
		}else{
			if(a>cz){
				int x=(a/cz+1)*cz,y;
				y=x+cz;
				da=x*y/cz;
			}else da=cz*2;
		}
		cout<<da<<'\n';
    }
    return 0;
}
