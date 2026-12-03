//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,res;
inline int lcm(int x,int y){
	int ans=x*y/__gcd(x,y);
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		int n=b-a;
		res=lcm(a,b);
	//	cout << n << "\n";
		for(int i=1;i*i<=n;i++){
			if(n%i==0){
				int t=i-a%i;
				//cout << i << ' ' << t << ' ';
				res=min(res,lcm(a+t,b+t));
				t=(n/i)-a%(n/i);
				//cout << t << '\n';
				res=min(res,lcm(a+t,b+t));
			}
		}cout << res <<'\n';
	}
	return 0;
}
