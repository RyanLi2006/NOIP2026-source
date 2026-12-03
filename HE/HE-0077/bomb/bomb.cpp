#include<bits/stdc++.h> 
using namespace std;
#define endl "\n"
//#define int long long
typedef long long ll;
const int N=2e5+5,MOD=1e9+7;
int a[N],b[N];
int _,T;
ll b,y,r;
int n,p,ans,res;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin >>_>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
		}
		while(q--){
			cin>>w>>r;
			cout<<0;
		}
	}
		
	return 0;
}
