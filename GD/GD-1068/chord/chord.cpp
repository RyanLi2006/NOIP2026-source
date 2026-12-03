#include<bits/stdc++.h>
using namespace std;
const int N = 1e6+10;
#define int long long
int c,t,a,b;
int gc(int a,int b){
	if(b==0)return a;
	return gc(b,a%b);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b)swap(a,b);
		if(b%a==0)cout << b << '\n';
		else{
			int y=b-a;
			int ans=a*b/gc(a,b);
			for(int i = 1; i*i <= y; i++){
				if(y%i==0){
					int k = (i*a+b-a-1)/(b-a);
					int m = k+i;
					ans=min(ans,y/(m-k)*m*k);
					k = ((y/i)*a+b-a-1)/(b-a);
					m = k+(y/i);
					ans=min(ans,y/(m-k)*m*k);
				}
			}
			cout << ans << '\n';
		}
	}
} 
