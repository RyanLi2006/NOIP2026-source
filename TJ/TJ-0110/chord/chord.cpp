#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x,int y){
	if(x<y) swap(x,y);
	if(x%y == 0) return y;
	return (gcd(y,x%y));
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=1&&c<=9){
		for(int k = 0; k<t; k++){
			int a,b;
			cin>>a>>b;
			int n = abs(a-b);
			if(a>b) swap(a,b);
			if(a==b){
				cout<<a<<"\n";
				continue;	
			}
			int ans = a*b/gcd(a,b);
			int m = n-a%n;
			for(int i = 1; i<=m; i++){
				ans = min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<ans<<"\n";
		}
	}else if(c>=10&&c<=12){
		for(int k = 0; k<t; k++){
			int a,b;
			cin>>a>>b;
			cout<<a*b<<"\n";	
		}
	}else if(c>=16&&c<=18){
		for(int k = 0; k<t; k++){
			int a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			int n = abs(a-b);
			int ans = a*b;
			int m = n-a%n;
			ans = min(ans,(a+m)*(b+m)/n);
			cout<<ans<<"\n";
		}
	}else{
		for(int k = 0; k<t; k++){
			int a,b;
			cin>>a>>b;
			int n = abs(a-b);
			if(a>b) swap(a,b);
			if(a==b){
				cout<<a<<"\n";
				continue;	
			}
			int ans = a*b/gcd(a,b);
			int m = n-a%n;
			for(int i = 1; i<=m; i++){
				ans = min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
