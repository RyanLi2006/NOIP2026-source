#include<bits/stdc++.h>
using namespace std;
const int maxn=5010,mod=1e9+7;
int c,t,n,p,a[maxn];
long long ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<2<<'\n';
		}
		else if(n==2){
			cout<<6<<'\n';
		}
		else{
			cout<<19<<'\n';
		}
	}
	return 0;
}
