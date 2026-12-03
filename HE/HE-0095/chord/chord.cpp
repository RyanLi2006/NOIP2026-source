#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
inline int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int cha=b-a;
		vector<int> pri;
		for(int i=1;i*i<=cha;i++){
			if(cha%i)continue;
			pri.push_back(i);
			pri.push_back(cha/i);
		}
		int ans=1e18+11;
		for(int i:pri){
			int add=i-(a%i);
			if(a%i==0)add=0;
			ans=min(ans,(a+add)*(b+add)/i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
