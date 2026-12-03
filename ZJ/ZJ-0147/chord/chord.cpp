#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		int k=a-b;
		vector<int>vec;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				vec.push_back(i);
				vec.push_back(k/i);
			}
		}
		int mn=4e18;
		for(int i=0;i<vec.size();i++){
			int g=vec[i];
			int x=(a+g-1)/g*g-a;
			mn=min(mn,(a+x)*(b+x)/g);
		}
		cout<<mn<<"\n";
	}
	return 0;
}
