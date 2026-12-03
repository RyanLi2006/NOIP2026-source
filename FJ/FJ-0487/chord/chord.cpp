#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
vector<int> ve;

inline int gcd(int a,int b){
	while(b){
		int box=a;
		a=b;
		b=box%b;
	}
	return a;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ve.clear(); ans=a*b/gcd(a,b);
		if(a==b) { cout<<a<<"\n"; continue; }
		if(a<b) swap(a,b);
		int box=a-b;
		for(int i=1;i*i<=box;i++){
			if(box%i) continue;
			ve.push_back(i);
			if(i*i!=box) ve.push_back(box/i);
		}
		for(int i=0;i<ve.size();i++){
			int box1=((b-1)/ve[i]+1)*ve[i]-b;
			ans=min(ans,(a+box1)*(b+box1)/ve[i]);
		}
		cout<<ans<<"\n";
	}
}
