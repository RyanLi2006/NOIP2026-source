#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int up(int x,int y){
	return x/y+(x%y!=0);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int base=abs(a-b);
		if(base==0){
			cout<<a<<"\n";
			continue;
		}
		vector<int>v;
		for(int i=1;i*i<=base;i++){
			if(base%i==0){
				v.push_back(i);
				if(i*i!=base){
					v.push_back(base/i);
				}
			}
		}
		if(a>b)swap(a,b);
		int ans=1e18;
		for(int i:v){
			if(a<=i){
				ans=min(ans,i*(b+i-a)/__gcd(i,b+i-a));
			}
		}
		int na=up(a,base)*base;
		int nb=b+na-a;
		ans=min(ans,na*nb/__gcd(na,nb));
		cout<<ans<<"\n";
	}
	return 0;
} 
