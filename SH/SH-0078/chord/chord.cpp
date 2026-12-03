#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,d,x,y;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		d=b-a;
		if(a>=d){
			x=(a-1)/d+1;
			y=x*d-a;
			a+=y,b+=y;
			cout<<a*b/__gcd(a,b)<<'\n';
			continue;
		}
		x=d/a;
		if(x<=a){
			while(x){
				if(d%x==0) break;
				x--;
			}
		}else{
			while(x>a){
				if(d%a==0) break;
				a++,b++,x=d/a;
			}
			while(x){
				if(d%x==0) break;
				x--;
			}
		}
		y=d/x-a;
		a+=y,b+=y;
		cout<<a*b/__gcd(a,b)<<'\n';
	}
	return 0;
} 
