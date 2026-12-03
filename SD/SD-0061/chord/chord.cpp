#include<bits/stdc++.h>
#define int long long
using namespace std;
int koyuki,t,a,b;
vector<int> vec; 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>koyuki>>t;
	while(t--){
		vec.clear();
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";continue;
		}
		for(int i=1;i*i<=b-a;i++){
			if((b-a)%i==0){
				if(i*i!=(b-a))vec.push_back((b-a)/i);
				vec.push_back(i);
			}
		}
		int ans=a/__gcd(a,b)*b;
		for(int i:vec){
			int bod=((a+i-1)/i)*i;
			int x=bod-a;
			ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		}cout<<ans<<"\n";
	}
	return 0;
}
