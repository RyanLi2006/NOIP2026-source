#include<bits/stdc++.h>
#define For(i,a,b) for(int i = a;i<=b;i++)
#define ll long long
#define int long long
using namespace std;
/*bool ck(int x){
	for(int i = 2;1ll*i*i<=x;i++){
		if(x%i == 0) return 0;
	}
	return 1;
}*/
ll lcm(int a,int b){
	return 1ll*a*b/__gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a == 1){
			cout<<1ll*a*b<<"\n";
			continue;
		}
		int l = 0,r = b-a,ans = 0;
		/*ll q = (b-a)/2;
		ll res = min(lcm(a+q,b+q),lcm(a+q+1,b+q+1));
		if(a+q-1>a) res = min(res,lcm(a+q-1,b+q-1));*/
		For(i,l,r){
			if(lcm(a+i,b+i)<=lcm(a+ans,b+ans)){
				ans = i;
			}
			else if(b+i>=lcm(a+ans,b+ans)) break;
		}
		cout<<lcm(a+ans,b+ans)<<"\n";
	}
	return 0;
}

