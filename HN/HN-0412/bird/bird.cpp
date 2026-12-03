#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,mo=1000000007;
int ss=0;
int qm(int b){
	int a=p;
	int an=1;
	while(b){
		if(b&1)an=(an*a)%mo;
		a=(a*a)%mo;
		b=b>>1;
	}
	return an%mo;
}
map<vector<int>,int>mp;
void dfs(vector<int>a){
	if(mp[a]==0){
		mp[a]=1;
		int su=0;
		for(int i:a)su=(su+i)%mo;
		ss=(ss+qm(su))%mo;
	}vector<int>b=a;
	for(int i=0;i<n;i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<n;r++){
				for(int j=l;j<=r;j++){
					b[j]=i+1;
				}
				if(mp[b]==0)dfs(b);
				b=a;
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ss=0;
		vector<int>a;
		cin>>n>>p;
		mp.clear();
		for(int i=0;i<n;i++){
			int x;
			cin>>x;
			a.push_back(x);
		}dfs(a);
		cout<<ss<<"\n";
		
	}
	return 0;
}
/*
 0 1
 1 2
 0
 */
