#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5010;
const int mod=1e9+7;
const ull base='n'+'j'+'y';
int Pow(int a,int k){
	int ans=1;
	for(;k;k>>=1,a=a*a%mod) if(k&1) ans=ans*a%mod;
	return ans;
}
int n,p;
unordered_map<ull,bool> mp;
void solve(){
	cin>>n>>p;
	vector<int> a;
	a.resize(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=0;
	queue<vector<int>> q;
	q.push(a);
	mp.clear();
	while(!q.empty()){
		auto b=q.front();
		q.pop();
		ull h=0;
		for(int i=1;i<=n;i++) h=h*base+b[i];
		if(mp.count(h)) continue;
		mp[h]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans+=Pow(p,sum);
		if(ans>=mod) ans-=mod;
		for(int x=1;x<=n;x++){
			auto c=b;
			for(int l=x;l>=1;l--){
				c[l]=x;
				auto d=c;
				for(int r=x;r<=n;r++){
					d[r]=x;
					q.push(d);
				}
			}
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
in:
0 5
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
out:
0 1
0 1 1 1 1
0 1 1 2 3 3 2 3 2 1
0 1 1 2 4 6 8 11 12 11 10 10 10 8 6 3 1
0 0 0 0 0 1 4 10 18 28 37 44 48 52 53 55 53 52 48 44 37 28 18 10 4 1
*/
/*
100+100+8+0
last 3h get 8 scores
T3 and T4 I have not any way,I give up
rp++ hope I can get first prize
*/