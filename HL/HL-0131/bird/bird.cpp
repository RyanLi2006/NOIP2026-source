#include<bits/stdc++.h>
using namespace std;
int noip,T,n,p,P=1e9+7;
vector<int> a;
int ans=0;
int res[10000];
map<vector<int>,bool> mp;
void dfs(vector<int> a){
	if(mp.count(a))return ;
	mp[a]=1; 
	int sum=0;
	for(int i=0;i<n;i++)sum+=a[i];
	ans=(ans+res[sum])%P;
	for(int x=0;x<n;x++)
		for(int l=0;l<=x;l++)
			for(int r=x;r<n;r++){
				vector<int> b=a;
				for(int i=l;i<=r;i++)b[i]=x+1;
				dfs(b);
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>noip>>T;
	while(T--){
		cin>>n>>p;
		a.clear();
		mp.clear();
		for(int i=0;i<n;i++){
			int x;
			cin>>x;
			a.push_back(x);
		}
		ans=0,res[0]=1;
		for(int i=1;i<=n*n;i++)res[i]=1LL*res[i-1]*p%P;
		dfs(a);
		cout<<ans<<'\n';
	}
	return 0;
}