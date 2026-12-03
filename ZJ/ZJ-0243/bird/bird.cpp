#include "bits/stdc++.h"
#define int long long
#define REP(i,j,k) for(long long i=j;i<=k;i++)

using namespace std;

const int MAXN=20;
const int MOD=1e9+7;
const int MOD1=1e9+6;

typedef pair<int,int> pii;
int Cc,T;
int n,p;
int a[MAXN];
set<int> st;
void dfs(int u,int l,int r){
	
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	cin>>Cc>>T;
	while(T--){
		init();
		cin>>n>>p;
		REP(i,1,n){
			cin>>a[i];
		}
		dfs(1);
	}
	return 0;
}
