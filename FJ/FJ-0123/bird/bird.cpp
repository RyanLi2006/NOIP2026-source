#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;

int a[5005];

int dp[20][20*20];
int n,pp;

int solve1() {
	cin>>n>>pp;
	for (int i=1; i<=n; i++) cin>>a[i];
	dp[0][0]=1;
	for (int i=1; i<=n; i++) for (int k=0; k<=n*n; k++) dp[i][k]=0;
	for (int i=1; i<=n; i++) {
		for (int j=1; j<i; j++) {
			for (int p=j+1; p<=i; p++) {
				if (p!=a[i])
				for (int k=p*(i-j)-a[j]; k<=n*n; k++)
					dp[i][k]+=dp[j-1][k-p*(i-j)-a[j]],dp[i][k]%=mod;
			}
		}
		for (int k=a[i]; k<=n*n; k++)
			dp[i][k]+=dp[i-1][k-a[i]],dp[i][k]%=mod;
		for (int p=1; p<=i; p++)
			if (p!=a[i]||i==n) dp[i][p*i]++,dp[i][p*i]%=mod;
	}
	int sum=1,ans=0;
	for (int i=0; i<=n*n; i++) {
		ans+=sum*dp[n][i],ans%=mod;
		sum=sum*pp%mod;
	}
//	out();
	return ans;
}

//set<vector<int> >s[17][17];
//
//void dfs(int x) {
//	if (x==n+1) return;
//	for (int i=0; i<=n; i++) {
//		if (i==0) {
//			for (int j=x; j<=n; j++)
//					for (auto g:s[x-1][i]) {
//						vector<int>gg=g;
////					cout<<"BUG\n";
////					for (int i:gg) cout<<i<<' ';
////					cout<<endl;
//						gg.push_back(j);
//						s[x][j].insert(gg);
//					}
//			for (auto g:s[x-1][i]) {
//				vector<int>gg=g;
////					cout<<"BUG\n";
////					for (int i:gg) cout<<i<<' ';
////					cout<<endl;
//				gg.push_back(a[x]);
//				s[x][0].insert(gg);
//			}
//		} else if (i<x) {
//			for (auto g:s[x-1][i]) {
//				vector<int>gg=g;
////					cout<<"BUG\n";
////					for (int i:gg) cout<<i<<' ';
////					cout<<endl;
//				gg.push_back(i);
//				s[x][i].insert(gg);
//			}
//			for (int j=x; j<=n; j++)
//					for (auto g:s[x-1][i]) {
//						vector<int>gg=g;
////					cout<<"BUG\n";
////					for (int i:gg) cout<<i<<' ';
////					cout<<endl;
//						gg.push_back(j);
//						s[x][j].insert(gg);
//					}
//			for (auto g:s[x-1][i]) {
//				vector<int>gg=g;
////					cout<<"BUG\n";
////					for (int i:gg) cout<<i<<' ';
////					cout<<endl;
//				gg.push_back(a[x]);
//				s[x][0].insert(gg);
//			}
//		} else {
//			for (auto g:s[x-1][i]) {
//				vector<int>gg=g;
////					cout<<"BUG\n";
////					for (int i:gg) cout<<i<<' ';
////					cout<<endl;
//				gg.push_back(i);
//				s[x][i].insert(gg);
//			}
//		}
//	}
//	dfs(x+1);
//}

//int pow(int x,int y) {
//	int sum=1;
//	while (y) {
//		if (y&1) sum=sum*x%mod;
//		x=x*x%mod,y>>=1;
//	}
//	return sum;
//}
//
//long long solve2() {
//	cin>>n>>pp;
//	for (int i=1; i<=n; i++) cin>>a[i];
//	for (int i=0; i<=n; i++) for (int k=0; k<=n; k++) s[i][k].clear();
//	vector<int>kong;
//	s[0][0].insert(kong);
//	dfs(1);
//	int ans=0;
//	cout<<endl<<endl;
//	for (int i=0; i<=n; i++) {
//		for (auto g:s[n][i]) {
//			vector<int>gg=g;
//			int sum=0;
//			for (int f:gg) {
//				cout<<f<<' ';
//				sum+=f;
//			}
//			ans+=pow(pp,sum);
//			ans%=mod;
//			cout<<endl;
//		}
//	}
//	cout<<endl<<endl;
//	return ans;
//}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
//	if (c==4||c==5||c==10)
	 while (t--) cout<<solve1()<<'\n';
//	else while (t--) cout<<solve2()<<'\n';

	return 0;
}
