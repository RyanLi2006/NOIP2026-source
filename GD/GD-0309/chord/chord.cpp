#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,inf=1e18;
int C,T,n,m;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		if(n<m) swap(n,m);
		int num=n-m,res=inf;
		res=min(res,n*m/__gcd(n,m));
		for(int x=1;x*x<=num;x++){
			if(num%x==0){
				int cur=m%x==0?m:(m/x+1)*x;
				res=min(res,(n+cur-m)*cur/x);
				if(x*x!=num){
					int nx=num/x;
					cur=m%nx==0?m:(m/nx+1)*nx;
					res=min(res,(n+cur-m)*cur/nx);
				}
			}
		}
		printf("%lld\n",res);
	}
	return 0;
}
