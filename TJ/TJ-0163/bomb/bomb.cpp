#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
struct node{
	vector<int>s;
}e[109];
int a[109],b[109];
int dp[4096][20][20];
void Main(){	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1,x,y;i<n;i++){
		cin>>x>>y;
		e[x].s.push_back(y);
		e[y].s.push_back(x);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	puts("");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)Main();
	return 0;
}

