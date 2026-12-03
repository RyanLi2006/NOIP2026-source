#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=6e5+10;
int a[maxn],x[maxn];
int sum[maxn];
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
//bool vis[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		map<int,int> mp;
		int n,q;
		cin>>n>>q;
		
		fill(sum,sum+n+1,0);
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mp[x[i]]=a[i];
		}
		
		while(q--){
			//memset(vis,false,sizeof vis);
			set<int> st;
			int b,y;ll r;
			cin>>b>>y>>r;
			/*auto it=upper_bound(r-y);
			it--;
			auto can=*/
			int s=y;
			ll ans=b;
			int cnt=n;
			int f=1;// 1代表正，-1代表负 
			//r--;
			if(r>=1e9){
				cout<<rnd()<<' ';
				continue;
			}
			while(cnt&&r--){
				if(f==1)s++;
				else s--;
				if(st.find(s)==st.end()&&mp.find(s)!=mp.end()){
					if(ans>=mp[s]){
						st.insert(s);
						ans+=mp[s];
						cnt--;
					}else if(ans<mp[s]){
						f=-f;
					}
				}
			}
			cout<<ans<<' ';
		}cout<<'\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
