//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,p,a[5005],ans=1;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			for(int j=1;j<=a[i];++j){
				ans+=2*a[i];
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
