//SN-0062 刘尚泽坤 西安高新第一中学 
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll ma=1e5+5,mod=1e9+7;
ll c,t,n,p,a[ma],b[ma];
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=0;
	for(int l1=1;l1<=n;l1++){
		for(int r1=l1-1;r1<=n;r1++){
			for(int l2=1;l2<=n;l2++){
				for(int r2=l2-1;r2<=n;r2++){
					for(int l3=1;l3<=n;l3++){
						for(int r3=l3-1;r3<=n;r3++){
							for(int i=1;i<=n;i++){
								b[i]=a[i];
							}
							for(int i=l1;i<=r1;i++){
								b[i]=1;
							}
							for(int i=l2;i<=r2;i++){
								b[i]=2;
							}
							for(int i=l3;i<=r3;i++){
								b[i]=3;
							}int s=0;
							for(int i=1;i<=n;i++){
								s+=b[i];
							}
							ans+=pow(p,s);
						}
					}
				}
			}
		}
	}
	cout<<ans%mod<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
