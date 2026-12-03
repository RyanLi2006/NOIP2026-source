#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+7;
int c,t;
int n,p;
int a[N];
ll ans;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			ans+=n-i;
		}
		cout<<ans;
	}
	return 0;
}
