#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
long long lcm(int a,int b){
	return 1LL*a/gcd(a,b)*b;
}
bool is_p(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long a,b,ans=0;
		cin>>a>>b;
		if(b>a){
			int z=a;
			a=b;
			b=z;
		}
		int d=a-b;
		if(d==1){
			ans=a*b;
		}else if(a%b==0){
			ans=a;
		}else if(a<=1000){//1000
			long long maxx=1e18;
			for(int i=1;i<=d;i++){
				if(lcm(a+i,a+i-d)<maxx){
					maxx=lcm(a+i,a+i-d);
				}
			}
			ans=maxx;
		}else if(is_p(d)){
			int add=(b-1)/d+1;
			ans=lcm(add+1,add)*d;
		}else{
			long long maxx=1e18;
//			cout<<d<<endl;
			for(int i=2;i<=d;i++){
				if(d%i==0){
					int add=(b-1)/i+1;
					ans=lcm(add+d/i,add)*i;
					if(ans<maxx){
						maxx=ans;
					}
				}
				
			}
			ans=maxx;
		}
		
		cout<<ans<<endl;;
	}
	return 0;
}
