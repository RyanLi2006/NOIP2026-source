#include<bits/stdc++.h>
#define endl '\n'
#define ll long long
#define up(i,a,b) for(int i=(a);i<=(int)(b);i++)
using namespace std;
const int NN=5005,MOD=1e9+7;
ll C,T,n,p;
vector<ll> s(NN);
set<vector<ll> > st;
void dfs(vector<ll> s){
	vector<ll> ss=s;
	up(i,1,n){
		up(j,1,max(n-i+1,(ll)i)){
			up(k,i-j+1,i+j-1){
				ss[k]='0'+i;
			}
			int sz1=st.size();
			st.push(ss);
			if(sz1!=st.size()) dfs(ss);
			ss=s;
		}
	}
}
ll fpow(int a,int b){
	ll rt=1;
	while(b>0){
		if(b&1) a=(a*a)%MOD;
		b>>=1; rt=(rt*a)%MOD;
	}
	return rt;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		st.clear();
		up(i,1,n) cin>>s[i];
		dfs(s);
		cout<<st.size()<<endl;
	}
	return 0;
}
