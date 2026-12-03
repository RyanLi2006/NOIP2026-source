#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p;
long long a[50009];
long long N=1000000007;
long long ui(long long di,long long zhi){
	long long al=di%N;
	if(zhi==1){
		return al;
	}
	for(int i=1;i<zhi;i++){
		al*=di;
		al%=N;
	}
	return al;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		cout<<ui(n+1,n)<<endl;
	}
	return 0;
}
