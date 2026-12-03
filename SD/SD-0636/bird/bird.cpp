#include<bits/stdc++.h>
using namespace std;
const int N=5e3+50,MOD=1e9+7;
int c,t;
int n,q;
long long a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	long long ans=0;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			int mk=a[i]-1;
			ans+=2<<mk;
		}
		cout<<ans%MOD<<endl;
	}
	return 0;
} 
