#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define P 131
#define mod 1000000007
int ksm(int a,int b){
	int res = 1;
	while(b){
		if(b&1) res = res*a%mod;
		a = a*a%mod;
		b>>=1;
	}
	return res;
}
int c,_,n,e;
vector<int> A;
ull p[29];
struct node{
	vector<int> a;
	int tim;
};
map<ull,bool> mp;
queue<node> q;
void init(int N){
	p[0] = 1;
	for(int i = 1;i<=N;++i){
		p[i] = p[i-1]*P;
	}
}
ull get(vector<int> a){
	ull res = 0;
	for(int i = 0;i<a.size();++i){
		res+=a[i]*p[i+1];
	}
	return res;
}
void __(){
	cin>>n>>e;
	mp.clear();
	while(q.size()) q.pop();
	A.clear();
	for(int i = 0,x;i<n;++i){
		cin>>x;
		A.push_back(x);
	}
	mp[get(A)] = 1;
	q.push({A,0});
	int ans = 0;
	while(q.size()){
		vector<int> a = q.front().a;
		int tim = q.front().tim;
		int sum = 0;
		for(auto I:a){
			sum+=I;
//			cout<<I<<' ';
		}
//		cout<<'\n';
		ans = (ans+ksm(e,sum))%mod;
		q.pop();
		if(tim>=n) continue;
		for(int l = 0;l<n;++l){
			for(int x = l;x<n;++x){
				for(int r = x;r<n;++r){
					vector<int> b = a;
					for(int i = l;i<=r;++i){
						b[i] = x+1;
					}
					if(mp[get(b)]) continue;
					mp[get(b)] = 1;
					q.push({b,tim+1});
				}
			}
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>_;
	if(c>2) exit(0);
	init(19);
	while(_--){
		__();
	} 
}
