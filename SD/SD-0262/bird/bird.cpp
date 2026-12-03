// (1~2) 8 pts
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x;
	scanf("%lld",&x);
	return x;
}
const int N=5e3+10,MOD=1e9+7;
int q_pow(int b,int t){
	int res=1;
	while(t){
		if(t&1)
			res=res*b%MOD;
		t>>=1,b=b*b%MOD;
	}
	return res;
}
void solve(){
	int n=read(),p=read();
	vector<int>a;
	for(int i=0;i<n;++i)
		a.push_back(read());
	auto ha=[&](vector<int>vc)->int{
		int res=0;
		for(auto i:vc)
			res=res*(n+1)+i;
		return res;
	};
	auto calc=[&](vector<int>vc)->int{
		int sum=0;
		for(auto i:vc)
			sum+=i;
		sum%=MOD;
		return q_pow(p,sum);
	};
	int res=calc(a);
	unordered_set<int>s;
	s.insert(ha(a));
	vector<vector<int>>vc;
	vc.push_back(a);
	for(int _=1;_<=n;++_){
		vector<vector<int>>nvc;
		for(int l=0;l<n;++l)
			for(int r=l;r<n;++r){
				for(int x=l+1;x<=r+1;++x)
					for(auto b:vc){
						for(int i=l;i<=r;++i)
							b[i]=x;
						int temp=ha(b);
						if(s.find(temp)==s.end()){
							s.insert(temp);
							nvc.push_back(b);
							res=(res+calc(b))%MOD;
						}
					}
			}
		for(auto i:nvc)
			vc.push_back(i);
	}
	printf("%lld\n",res);
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
