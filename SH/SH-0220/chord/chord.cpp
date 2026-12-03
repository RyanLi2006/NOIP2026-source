#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a<b) swap(a,b);//满足a比b大 
		int del=a-b;
		if(c>=10 && c<=12){//特判 
			cout << a*b << '\n';
		} 
		if((c>=13 && c<=15) || c<=9){//暴力 
		int ans=a*b/gcd(a,b);
			for(int x=1;x<del;x++){
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			} 
			cout << ans << '\n';
		}
		if(c>=16){
			int x=a-b-a%(a-b);
			int ans=min(a*b/gcd(a,b),(a+x)*(b+x)/gcd(a+x,b+x));
			cout << ans << '\n';
		}
	}
}
