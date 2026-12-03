#include<bits/stdc++.h>
using namespace std;
#define maxn 20;
map<vector<int>,bool>m;
#define mod 1000000007
int n,p;
void dfs(int x,vector<int>a){
	if(x==n){
		m[a]=1;
		return;
	}
	dfs(x+1,a);
	for(int l=1;l<n;l++){
		vector<int>b=a;
		for(int r=l;r<=n;r++){
			b[r]=x+1;
			dfs(x+1,b);
		}
	}
}
void mainn(){

	cin>>n>>p;

	vector<int>a;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	dfs(0,a);
	int sz=m.size();
	int ans=0;
	if(p==1){
		cout<<m.size()<<endl;
		return ;
	}
	for(pair<vector<int>,int> i:m){
		int h=0;
		for(int j:i.first){
			h+=j;
		}
		int sum=1;
		for(int i=1;i<=sz;i++){
			sum*=sz;
			sum%=mod;
		}
		ans+=sum;
		ans%=mod;
	}
	cout<<ans<<endl;
	return;
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		mainn();
	}
}
