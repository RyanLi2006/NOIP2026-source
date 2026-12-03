#include <bits/stdc++.h>
using namespace std;
const int N = 1e9+7;
int c,t,n,p,a[5005];

int qpow(int a, int b){
	if(b == 0)return 1;
	int ans = 1;
	while(b){
		if(b&1){
			ans = (ans*a)%N;
		}
		a = (a*a)%N;
		b>>=1;
	}
	return ans;
}



int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		vector<int>v;int n1 = 0;
		for(int i =1;i<=n;i++){
			cin >> a[i];
			if(a[i] == 0)v.push_back(i);
			else n1++;
		}
		int ans = qpow(n,n);//最终都不包含0时 
		for(auto e : v){
			ans = (ans-( ( qpow(e-1,e-1)*qpow(n-e,n-e) ) %N ))%N;
		} 
		cout << ans<<"\n";
		
	}
	return 0;
}
