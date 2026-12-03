#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int c=b-a,cha=b-a;
		vector<int> fac;
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				fac.emplace_back(i);
				if(cha/i!=i) fac.emplace_back(cha/i);
			}
		}
		sort(fac.begin(),fac.end());
		int ans=a*b/__gcd(a,b);
		for(int x:fac){
			if(x<a){
				int k=max((a+x-1)/x,(b+x-1)/x-1);
				ans=min(ans,k*x*(k+1));
			}else ans=min(ans,b+x-a);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
900000001 999999991
10999998900
*/
