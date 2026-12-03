#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=1e9+7;
int c,t;
int n,p;

ll qpow(ll a,ll b){
	ll r=1;
	while(b){
		if(b&1) r*=a,r%=mod;
		a*=a,a%=mod,b>>=1;
	}
	return r;
}

void test1(){
	set<vector<int>> st;
	cin>>n>>p;
	vector<int> a(n);
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	function<void(vector<int>)> dfs=[&](vector<int> a){
		vector<int> b;
		for(int x=0;x<n;x++){
			b=a;
			for(int l=x;~l;l--){
				b[l]=x+1;
				for(int r=x;r<n;r++){
					b[r]=x+1;
					if(st.find(b)!=st.end()){
						continue;
					}else{
						st.insert(b);
						dfs(b);
					}
				}
				for(int r=x+1;r<n;r++){
					b[r]=a[r];
				}
			}
		}
	};
	st.insert(a);
	dfs(a);
	ll ans=0;
	for(auto &v:st){
		int S=0;
		for(const int &i:v){
			S+=i;
//			cout<<i<<" ";
		}
//		cout<<"wow\n";
		ans+=qpow(p,S);
		ans%=mod;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=2){
		while(t--){
			test1();
		}
	}
	return 0;
}

