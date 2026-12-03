#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long
ull awa(ull a, ull b){
	if(b==0) return a;
	return awa(b,a%b);
}
ull qwq(ull a, ull b){
	return a/awa(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ull a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ull a1=a,b1=b;
		ull ans=qwq(a,b),ans1=0;
		while(2*b<=a){
			a++;b++;
			if(qwq(a,b)<ans){
				ans=qwq(a,b);
				ans1=a-a1;
			}
		}
		
		cout<<ans<<endl;
	}
	return 0;
}
