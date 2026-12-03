#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a<b) swap(a,b);
		if(a==b||a%b==0){
			cout << a << '\n';
			continue;
		}
		ans=a*b;
		for(long long n=2;n<=3000000;n++){
			if(a>n*b&&n*(a-b)/(n-1)<ans&&(a-b)%(n-1)==0){
				ans=n*(a-b)/(n-1);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
