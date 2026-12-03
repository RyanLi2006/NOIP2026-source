#include<bits/stdc++.h>
using namespace std;
long long n,m,t,c,x[50005],cnt,ans,q,p,a[50005],b,y,r,mod=1e9+7;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]+=a[i-1];
		}
		cout<<a[n]%mod<<"\n";
	}
	return 0;
}
