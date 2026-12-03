#include<bits/stdc++.h>
using namespace std;

const int mod = 1e9+7;

int n,p;
int a[10000];


int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int ans=2;
		n--;
		while (n--){
			ans=((ans%mod)*3)%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
