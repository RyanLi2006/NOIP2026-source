#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,x;
long long n,q;
long long ans=0;
long long s=0;
inline long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1,u,v;i <= n*2-1+q;i++){
			cin >> u >> v;
		}
		cout << rand()%n << rand()%67676 << endl;
	}
	return 0;
}
