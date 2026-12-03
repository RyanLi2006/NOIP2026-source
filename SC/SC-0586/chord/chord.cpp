#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
unordered_set<int>st;
stack<int,vector<int>>ins;
int c,t;
int a,b;
ll ans;
void cut(int x){
	for(int i=2;i*i<=x;i++){
		while(x%i==0){
			for(int u:st)
				ins.push(u*i);
			while(!ins.empty()){
				st.insert(ins.top());
				ins.pop();
			}
			st.insert(i);
			x/=i;
		}
	}
	if(x>1){
		for(int u:st)
			ins.push(u*x);
		while(!ins.empty()){
			st.insert(ins.top());
			ins.pop();
		}
		st.insert(x);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a)swap(a,b);
		ans=1LL*a*b/__gcd(a,b);
		cut(b-a);
		for(int u:st){
			int s=a/u+(a%u!=0);
			ans=min(ans,1LL*s*(s*u+(b-a)));
		}
		cout<<ans<<'\n';
		st.clear();
	}
	return 0;
}