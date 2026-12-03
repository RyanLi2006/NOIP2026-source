#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1000000007;
map<vector<int>,bool> ma;

int c,t;
int n,q;
int ans;

int mm(int k){
	if(k==1) return q;
	if(k==0) return 1;
	return (mm(k/2)*mm(k-(int)(k/2)))%M;
} 

void dfs(vector<int> x){
	if(!ma[x]){
		int sum=0;
		for(int i=0;i<n;++i){
			sum+=x[i];
		}
		ans=(ans+mm(sum))%M;
		ma[x]=1;
		vector<int> u=x;
		for(int i=0;i<n;++i){
			for(int l=0;l<=i;++l){
				for(int r=i;r<n;++r){
					for(int j=l;j<=r;++j){
						u[j]=i+1;
					}
					dfs(u);
					u=x;
				}
			}
		}
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ma.clear();ans=0;
		cin>>n>>q;
		vector<int> a(n);
		for(int i=0;i<n;++i)
			cin>>a[i];
		dfs(a);
		cout<<ans<<"\n";
	}
	return 0;
}
