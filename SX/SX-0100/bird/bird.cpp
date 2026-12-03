#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
vector<int>a;
int c,T,n,p,ans,xx;

int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}

string get(vector<int> res){
	string s;
	for(int ch:res)s+=(ch+'0');
	return s;
}

unordered_set<string>st;
void dfs(vector<int> &res){
	if(st.count(get(res)))return;
	st.insert(get(res));
	
	for(int i=0;i<n;i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<n;r++){
				vector<int>pq;
				for(int s=0;s<n;s++)pq.push_back(res[s]);
				for(int k=l;k<=r;k++){
					pq[k]=i+1;
				}
				dfs(pq);
			}
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		ans=0;
		a.clear();
		cin>>n>>p;
		for(int i=0;i<n;i++)cin>>xx,a.push_back(xx);
		dfs(a);
		for(auto ch:st){
//			cout<<ch<<"\n";
			int num=0;
			for(auto cc:ch)num+=(cc-'0');
			ans=(ans+qpow(p,num))%mod;
		}
		st.clear();
		cout<<ans<<"\n";
	}
	return 0;
}