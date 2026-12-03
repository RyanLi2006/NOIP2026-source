#include <bits/stdc++.h>
using namespace std;
long long a,b,ans,c,xadd;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	for(int i=1;i<=t;++i){
		cin >> a >> b;
		if(a==b) cout << a << endl;
		else{
			if(a<b) swap(a,b);
			c=a-b;
			ans=a*b;
			for(int d=1;d*d<=c;++d){
				if(c%d==0){
//					cout << d << '\t';
					xadd=(-b+(b/d+1)*d)%d;
//					cout << xadd << '\t';
					ans=min(ans,(a+xadd)*(b+xadd)/d);
					xadd=(-b+(b/(c/d)+1)*(c/d))%(c/d);
//					cout << xadd << endl;
					ans=min(ans,(a+xadd)*(b+xadd)/(c/d));
				}
			}
			cout << ans << endl;
		}
	}
	
	return 0;
} 
