#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
bool zhi(int z){
	for(int i=1;i<sqrt(z);i++){
		if(z%i==0) return 0;
	}
	return 1;
}

int gcd(int x,int y){
	int a,b;
	a=x,b=y;
	while(b){
		a-=b;
		b%=a;
	}
	return x/a*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b){
        	swap(a,b);
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}else if(a-b==1){
        	cout<<a*b<<endl;
        	continue;
		}else if(zhi(a-b)){
			cout<<2*(a-b)<<endl;
			continue;
		}else{
			int l=0,r=a-b,ans=1e18;
			for(int i=0;i<=a-b;i++){
				int x=a+i;
				int y=b+i;
				ans=min(ans,gcd(x,y));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
