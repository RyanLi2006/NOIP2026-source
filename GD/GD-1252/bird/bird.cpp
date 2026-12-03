#include<bits/stdc++.h>
using namespace std;
vector<int> d;
map<vector<int>,bool> mp;
int c,t,n,p,a,ans;
int qpow(long long a,int b){
	long long ans=1;
	while(b){
		if(b%2){
			ans=(ans*a)%1000000007;
		}
		a=(a*a)%1000000007;
		b/=2;
	}
	return ans;
}
void dfs(vector<int> d){
	int num=0;
	vector<int> t=d;
	if(mp[d]){
		return;
	}
	mp[d]=true;
	for(int i=0;i<d.size();i++){
		num+=d[i];
	}
	ans=(ans+qpow(p,num))%1000000007;
	for(int j=0;j<d.size();j++){
		for(int k=j;k<d.size();k++){
			for(int l=j;l<=k;l++){
				for(int p=j;p<=k;p++){
					t[p]=l+1;
				}
				dfs(t);
				for(int p=j;p<=k;p++){
					t[p]=d[p];
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ans=0;
		d.clear();
		mp.clear();
		cin>>n>>p;
		for(int j=1;j<=n;j++){
			cin>>a;
			d.push_back(a); 
		}
		dfs(d);
		cout<<ans<<endl;
	}
	return 0;
}
