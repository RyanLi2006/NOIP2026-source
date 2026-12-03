#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int gcd(int x,int y){
	return x%y==0 ? y : gcd(y,x%y);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}
int c,t,a,b;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if (a<b) swap(a,b);
		int ans=lcm(a,b);
		if (a%b==0){
			cout << a << endl;
			continue;
		}
		if (b*2<a){
			ans=min(ans,2*(a-b));
			int k=3;
			while(k*b<a && (a-k*b)>=k-1 && (a-k*b)%(k-1)!=0) k++;
			if (k*b<a && (a-k*b)>=k-1 && (a-k*b)%(k-1)==0){
//				cout << k << endl;
				int x=(a-k*b)/(k-1);
//				cout << min(ans,a+x) << endl;
//				cout << min(ans,lcm(a+x,b+x)) << endl;
				ans=min(ans,lcm(a+x,b+x));//b+x|a+x
			}
		}
		int d=a-b;
		int x=d-a%d;
		ans=min(ans,lcm(a+x,b+x)); //a-b|a+x
//		cout << x << " " << d << endl; 
		cout << ans << endl;
//		if (a-b==1){
//			cout << a*b << endl;
//			continue;
//		}
//		int base=gcd(a,b);
//		a/=base;
//		b/=base;
//		if (a%b==0){
//			cout << ans << endl;
//			continue;
//		}
//		if (b*2<a){
//			int x=a-2*b;
//			ans=min(ans,lcm(a+x,b+x));
//			cout << lcm(a=)
//		}
//		int x=0;
//		while(a+x<ans){
//			ans=min(ans,lcm(a+x,b+x));
//			x++;
//		}
//		cout << ans << endl;
	}
	return 0;
} 
