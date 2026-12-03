#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,pw;
constexpr int p=1000000007;
int fpow(int a,int b){
	int r=1;
	for (;b;a=a*a%p,b>>=1)if (b&1)r=r*a%p;
	return r;
}
int f(vector<int> vec){
	int su=0;
	for (int i=0;i<n;i++)su+=vec[i];
	return fpow(pw,su);
}
int a[5005];
void solve(){
	cin>>n>>pw;
	vector<int> vec;
	for (int i=1;i<=n;cin>>a[i],vec.push_back(a[i]),i++);
	set<vector<int> >vis;
	queue<vector<int> >q;
	q.push(vec);
	vis.insert(vec);
	int ans=0;
	while(!q.empty()){
		vector<int> tp=q.front();q.pop();
		for (int l=0;l<n;l++){
			for (int r=l;r<n;r++){
				for (int x=l;x<=r;x++){
					vector<int> nxt=tp;
					for (int i=l;i<=r;i++)nxt[i]=x+1;
					if (!vis.count(nxt)){
						vis.insert(nxt);
						q.push(nxt);
					}
				}
			}
		}
	}
	for (auto&i:vis){
		ans+=f(i);
	}
	cout<<ans%p<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	int c,t;cin>>c>>t;while(t--)solve();
	return 0;
}
