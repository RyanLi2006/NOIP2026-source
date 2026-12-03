#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int t1,t2;
		cin >> t1 >> t2;
      	if(t1<t2)swap(t1,t2);
		if(t1 == 1){
			cout << t2 <<'\n';
			continue;
		}
		if(t2 == 1){
			cout << t1 <<'\n';
			continue;
		}
		if(t1 - t2 == 1||t2 - t1 == 1){
			cout << t1*t2<<'\n';
			continue;
		}
		if(t1 == t2){
			cout << t1<<'\n';
			continue;
		}
		if(t1%10 == 0&&t2%10 == 0){
			cout << t1*t2/__gcd(t1,t2)<<'\n';
			continue;
		}
		int tmp = ceil((t1+t2)*1.0/(t1-t2));
		if((tmp*(t1-t2)-t1-t2)%2 == 1){
			cout << t1+t2+(tmp*(t1-t2)-t1-t2)<<'\n';
			continue;
		}
		cout << t1+(tmp*(t1-t2)-t1-t2)/2<<'\n';
	}
	
	
	return 0;
} 
