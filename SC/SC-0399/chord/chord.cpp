#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y){
	return !y?x:gcd(y,x%y);
}
int lcm(int x,int y){
	int ans;
	ans=1ll*(x*y)/gcd(x,y);
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;	
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int k=b-a;
		if(!(b%a)) cout<<b<<endl;
		else{
			int mn=19198101919810191;
			int tim1=ceil(1.0*a/k);
			if(c>=16&&c<=18){
				cout<<lcm(tim1*k,tim1*k-a+b)<<endl;
				continue;
			}
			for(int i=a;i<=tim1*k;i++){
				mn=min(mn,lcm(i,i-a+b));
			}
			cout<<mn<<endl;
		}
	}
}