#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
bool check(int x){
	if(x==1||x==0){
		return false;
	}
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
int solve(int a,int b){
	if(a%b==0){
		return b;
	}
	if(b%a==0){
		return a;
	}
	return solve(b,(a%b));
}
int k(int a,int b){
	return a*b/solve(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			int cyq=b;
			b=a;
			a=cyq;
		}
		if(a%b==0){
			cout<<a<< endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<< endl;
			continue;
		}
		int x=a-b;
		if(check(x)){
			int y=1e18;
			if(x+1>=a){
				y=x+1;
			}
			y=min(y,k(a,b));
			cout<<min(x*2,y)<< endl;
		}else{
			int ans=1e18;
			for(int i=1;i*i<=x;i++){
				if(x%i==0){
					int y=(x/i)*(i+1);
					cout<<y<< endl;
					if(y>=a){
						ans=min(ans,y);
					}
				}
			}
			int y=1e18;
			if(x+1>=a){
				y=x+1;
			}
			y=min(k(a,b),y);
			cout<<min(ans,y)<< endl;
		}
	}
}
