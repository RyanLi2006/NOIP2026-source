#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mod=1e9+7;

ll a[5005];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	/*
	黑黑？
	*/
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ll fffff=1;
		for(int i=1;i<=n;i++) fffff=fffff*i%mod;
		cout<<fffff<<endl;
	}
	return 0;
}