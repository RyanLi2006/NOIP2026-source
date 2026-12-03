#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second

using namespace std;

const int N=-1;
const int INF=1e18+10000;

int a, b, ans;
inline int lcm(int A, int B){
	return A*B/__gcd(A, B);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C, T;
	cin>>C>>T;
//	if(C<=9){
//		while(T--){
//			cin>>a>>b;
//			ans=INF;
//			for(int x=0;x<=max(a, b);x++){
//				ans=min(ans, (a+x)*(b+x)/__gcd(a+x, b+x));
//			}
//			cout<<ans<<'\n';
//		}
//		return 0;
//	}
//	else{
		while(T--){
			cin>>a>>b;
			if(a>b)swap(a, b);
			int d=b-a;
			ans=lcm(a, b);
			if(d==0)cout<<a<<'\n';
			else {
				for(int i=1;i*i<=d;i++){
					if(d%i==0){
						int t=i;
						ans=min(ans, lcm(a+(t-a%t), b+(t-b%t)));
						t=d/i;
						ans=min(ans, lcm(a+(t-a%t), b+(t-b%t)));
					}
				}
				cout<<ans<<'\n';
			}
		}
//	}
	return 0;
}
/*
注意：double精度只有1e15
9:03 AC (big samples)
*/
