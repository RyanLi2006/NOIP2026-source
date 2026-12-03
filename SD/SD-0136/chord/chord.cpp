#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int C,T;
int a,b;
vector<int>vec;
int ans;

inline void solve(){
	cin>>a>>b;
	if  (a==b){
		cout<<a<<"\n";
		return;
	}
	if (a>b){
		swap(a,b);
	}
	
	int d=b-a;
	ans=a*b/__gcd(a,b);
	vec.clear();
	for (int i=1;i*i<=d;i++){
		if (d%i==0){
			vec.push_back(i);
			if (i*i!=d){
				vec.push_back(d/i);
			}
		}
	}
	for (int i=0;i<vec.size();i++){
		int m=vec[i];
		int x;
		if (a%m==0){
			x=0;
		}
		else{
			x=m-a%m;
		}
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	}
	for (int x=0;x<=5000;x++){
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	}
	cout<<ans<<"\n";
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while (T--){
		solve();
	}
	return 0;
} 
