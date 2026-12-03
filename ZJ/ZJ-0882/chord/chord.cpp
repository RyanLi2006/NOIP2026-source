#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b;
int solve(int k){
	int res=k;
	for(int i=1;i<=k/i;i++){
		if(k%i==0){
			if(i>=b){
				res=min(res,i);
			}
			if(k/i>=b){
				res=min(res,k/i);
			}
		}
	}
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<b<<"\n";
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		int k=a-b;
		if(b<=k){
			int res=solve(k);
			a+=(res-b);
			b=res;
			cout<<a*b/__gcd(a,b)<<"\n";
		}else{
			int res=ceil(b*1./k)*k;
			a+=(res-b);
			b=res;
			cout<<a*b/__gcd(a,b)<<"\n";
		}
	}
	return 0;
}