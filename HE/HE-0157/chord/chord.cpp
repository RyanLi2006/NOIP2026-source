#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll a,b;
ll gcd(ll x,ll y){
	if(x%y==0) return min(x,y);
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C;
	cin>>T;
	for(int iii=1;iii<=T;iii++){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll d=b-a;
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		ll x,y;
		if(d==1){
			x=a;y=b;
		}else if(a>=d){
			if(a%d==0) x=a;
			else x=d*(a/d+1);
			y=x+d;
		}else{
			int k=d/a;
			if(d%k==0)x=d/k;
			else x=d;
			y=x+d;
		}
		ll g=gcd(x,y);
		while(1){
			if((x-g>=a)&&(y-g>=b)){
				x-=g;
				y-=g;
			}else break;
		}
		cout<<x*y/gcd(x,y)<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
