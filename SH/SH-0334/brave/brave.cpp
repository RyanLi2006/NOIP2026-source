#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define endl '\n'


void solve(){
	int n,q; cin>>n>>q;
	vector<int> a(n);
	vector<int> x(n);
	for (int i=0;i<n;i++) cin>>a[i];
	for (int i=0;i<n;i++) cin>>x[i];
	
	while (q--){
		int b,y,r; cin>>b>>y>>r;
		stack<int> left;
		queue<int> right;
		for (int i=0;i<n;i++){
			if (x[i]<y) left.push(i);
			else right.push(i);
		}
		int dir=1;
		while (r>0 && ((!left.empty()&&!dir) || (!right.empty()&&dir))){
			
			if (dir){
				if (!left.empty()){
					if (b<a[left.top()] && b<a[right.front()]) break;
				}else{
					if (b<a[right.front()]) break;
				}
				int e=right.front();
				r-=abs(y-x[e]);
				if (r<0) break;
				y=x[e];
				if (b>=a[e]){
					b+=a[e];
					right.pop();
				}else{
					dir=0;
				}
			}else{
				if (!right.empty()){
					if (b<a[left.top()] && b<a[right.front()]) break;
				}else{
					if (b<a[left.top()]) break;
				}
				int e=left.top();
				r-=abs(y-x[e]);
				if (r<0) break;
				y=x[e];
				if (b>=a[e]){
					b+=a[e];
					left.pop();
				}else{
					dir=1;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t; cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
} 


