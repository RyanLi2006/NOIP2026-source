#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=3e5+9;
int c;
int a[5500];
void solved(){
	int n,p; cin>>n>>p;
	ll ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ans+=i;
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c;
	int t; cin>>t;
	while(t--){
		solved();
	}
	return 0;
}
