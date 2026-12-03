#include<bits/stdc++.h>
using namespace std;
#define F(i,s,e) for(int i=s;i<=e;i++)
const int N = 1e5+10;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q,T;cin>>n>>q;
		vector<int> a(n+1);
		F(i,1,n)cin>>T,a.push_back(T),cin>>T,a.push_back(T);
		F(i,1,n-1) cin>>T>>T;
		sort(a.begin(),a.end());
		F(i,1,q){
			int w,j;cin>>w>>j;
			if(w+j>=n) cout<<"0 ";
			else cout<<a[n*2-w-j-w-j]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/
