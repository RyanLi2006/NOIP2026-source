#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e9+10,mod= 1e9+7;
int c,t;
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int asd = 1;
		for(int i = 1; i<= n; i++){
			cin>>a[i];
			asd=(asd*i)%mod;
		}
		cout<<asd%mod<<"\n";
	}
	return 0;
}
