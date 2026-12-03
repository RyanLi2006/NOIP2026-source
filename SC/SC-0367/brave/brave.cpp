#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long 

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t,n,q;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		pair<ll,ll> a[n+5];//位子，攻击力 
		map<int,int> m;
		vector<bool> vis(n+5);
		for(int j=1;j<=n;j++){
			cin>>a[j].second;
		}
		for(int j=1;j<=n;j++){
			cin>>a[j].first;
		}
		sort(a+1,a+n+1);
		for(int j=1;j<=n;j++){
			m[a[j].first]=j;
		}
		ll b_j,y_j;
		ull r_j;
		for(int we=1;we<=q;we++){
			cin>>b_j>>y_j>>r_j;
			ll k=1;
			ll max_d=0;
			for(ull j=1;j<=r_j;j++){
				y_j+=k;
				if(m[y_j]){
					if(a[m[y_j]].second>b_j){
						if(b_j<max_d)break;
						max_d=a[m[y_j]].second;
						k=0-k;
					}
					else if(vis[m[y_j]]==0&&a[m[y_j]].second<=b_j){
						b_j+=a[m[y_j]].second;
						vis[m[y_j]]=1;
					}
				}
			}
			cout<<b_j;
		}
			
	}
	
	return 0;
}
