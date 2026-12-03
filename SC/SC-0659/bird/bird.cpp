#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[5005],ans;
map<vector<int>,bool>mp;
void cn(int s,vector<int>v){
//	cout<<s<<":";
	if(s==n)return;
	if(!mp[v])ans++;
		mp[v]=1;
//	}
	for(int i=1;i<=n;i++){
		for(int j=i-1;j<=n+1;j++){
			for(int k=i;k<j;k++){
				vector<int>ve=v;
				for(int l=i;l<j;l++){
					ve[l]=k;
				}
				cn(s+1,ve);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,K;
	cin>>c>>K;
	while(K--){
		cin>>n>>m;
		mp.clear();
		vector<int>v;
		v.push_back(0);
		for(int i=1;i<=n;i++){
			int s;
			cin>>s;
			v.push_back(s);
		}
		cn(-1,v);
		ans=0;
		for(auto i=mp.begin();i!=mp.end();i++){
			int as=1;
			for(int j:i->first){
				as*=pow(m,j);
			}
			ans+=as;
		}
		cout<<ans<<endl;
	}
	return 0;
}
//
