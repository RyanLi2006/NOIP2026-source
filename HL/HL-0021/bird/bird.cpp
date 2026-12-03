#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
vector<int> a;
map<vector<int>,bool> mp,mp2;
int ans[110];
void solve(){
	memset(ans,0,sizeof(ans));
	mp=mp2;
	long long n,p;
	cin>>n>>p;
	a.clear();
	for (int i=0;i<n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	queue<vector<int>> q;
	q.push(a);
	mp[a]=1;
	while (!q.empty()){
		vector<int> nwv=q.front();
		q.pop();
		int sm=0;
		for (int qwq=1;qwq<=n;qwq++) sm+=nwv[qwq-1];
		// for (int qwq=1;qwq<=n;qwq++) cout<<nwv[qwq-1]<<' ';
		// cout<<'\n';
		ans[sm]++;
		for (int i=0;i<n;i++){
			vector<int> klv=nwv;
			for (int j=i;j>=0;j--){
				klv[j]=i+1;
				if (!mp[klv]){
					mp[klv]=1;
					q.push(klv);
				}
			}
			klv=nwv;
			for (int j=i;j<n;j++){
				klv[j]=i+1;
				if (!mp[klv]){
					mp[klv]=1;
					q.push(klv);
				}
			}
		}
	}
	// for (int c1=0;c1<=3;c1++){
	// 	for (int c2=0;c2<=3;c2++){
	// 		for (int c3=0;c3<=3;c3++){
	// 			vector<int> nw;
	// 			nw.push_back(c1);
	// 			nw.push_back(c2);
	// 			nw.push_back(c3);
	// 			if (mp[nw]==0) cout<<c1<<' '<<c2<<' '<<c3<<'\n';
	// 		}
	// 	}
	// }
	long long cnt=0,npw=1;
	for (int i=0;i<=n*n;i++){
		cnt=(cnt+ans[i]*npw%mod)%mod;
		npw=npw*p%mod;
	} 
	cout<<cnt<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--) solve();
	return 0;
}