#include<bits/stdc++.h>
using namespace std;
set<vector<int> >s;
int n,a[110];
const long long P=1e9+7;
void dfs(int pp){
	vector<int>tp;
	for(int i=1;i<=n;i++){
		tp.emplace_back(a[i]);
	}
	s.insert(tp);
	if(pp>n){
		return;
	}
	vector<int>tmp;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				tmp.clear();
				for(int k=l;k<=r;k++){
					tmp.emplace_back(a[k]);
					a[k]=i;
				}
				dfs(pp+1);
				for(int k=l;k<=r;k++){
					a[k]=tmp[k-l];
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	int cc,tt;cin>>cc>>tt;
	while(tt--){
		int p;cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		long long ans=0;
		for(auto it:s){
			int res=1;
			for(int i:it){
				res+=i;
			}
			long long tp=1;
			for(int i=1;i<=res;i++){
				tp=tp*p%P;
			}
			ans=(ans+tp)%P;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 