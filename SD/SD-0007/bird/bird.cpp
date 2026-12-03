#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3


*/
int n,val;
int a[500010];
map<vector<int>,int>mp;
const int p = 1e9+7;
int ans=0;

int fpm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(res*a)%p;
		a=(a*a)%p;
		b>>=1;
	}
	return res;
}

void dfs(){
	vector<int>all;
	for(int i=1;i<=n;i++)all.push_back(a[i]);
	if(mp[all])return;
	mp[all]=1;
	int sum=0;
	for(auto i : all)sum+=i;
	ans+=fpm(val,sum);
	ans%=p;
//	for(auto i : all)cout<<i<<" ";
//	cout<<"is yes\n";
	
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=j;k<=n;k++){
				for(int o=i;o<=k;o++)a[o]=j;
				dfs();
				for(int o=i;o<=k;o++)a[o]=all[o-1];
			}
		}
	}
}
vector<int>cur;

void check(int d){
	if(d==n+1){
		if(mp[cur]==0){
			for(auto i : cur)cout<<i<<" ";
			cout<<"is no\n";
		}
		return;
	}
	for(int i=0;i<=n;i++){
		cur.push_back(i);
		check(d+1);
		cur.pop_back(); 
	}
}
/*
1 1
3 1
1 2 3

0 5
6 401096365
0 0 0 0 0 0
6 401096365
0 0 0 0 0 0
6 401096365
0 0 0 0 0 0
6 401096365
0 0 0 0 0 0
6 401096365
0 0 0 0 0 0

*/

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	FAST;
	int c,t;cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>val;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs();
		cout<<ans<<"\n";
//		check(1);
	}
	
	return 0;
}

