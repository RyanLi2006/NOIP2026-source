#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,a,b,c,d,x;
int f(int x,int y){
	int ans=1;
	while(y--){
		ans*=x;
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int i=__gcd(a,b);
		a/=i;
		b/=i;
		c=a*b;
		d=b-a;
		int x=a,tt=0,y=b;
		while(x>10&&x%10==y%10){
			x/=10;
			y/=10;
			tt++;
		}
		if(d==0){
			cout<<b*i<<"\n";
			continue;
		}
		if(d==1){
			cout<<c*i<<"\n";
			continue;
		}
		bool op=0;
		for(int i=0;i<=2;i++){
			if((y+i)%(x+i)==0){
				cout<<((y+i)*f(10,tt))*i<<"\n";
				op=1;
				break;
			}
		}
		if(op){
			continue;
		}
		if(d>=a){
			cout<<2*d*i<<"\n";
			continue;
		}
		while(max(a,b)+x<c){
			if((a+x)*(b+x)/__gcd(a+x,b+x)<c){
				c=(a+x)*(b+x)/__gcd(a+x,b+x);
			}
			if(max(a+x,b+x)%min(a+x,b+x)==0){
				break;
			}
			x++;
		}
		cout<<c*i<<"\n";
	}
	return 0;
} 
