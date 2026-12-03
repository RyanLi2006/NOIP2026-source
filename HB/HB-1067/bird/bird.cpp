#include<bits/stdc++.h>
using namespace std;
int c,T,n,p,a[5005];
long long ans=1,an;
const long long mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		for(int i=1;i<=n;i++)cin >> a[i];
		for(int i=1;i<=n;i++){
			an=0;
			for(int j=1;j<=n;j++){
				an+=j*(n-j+1)%mod;
			}
			ans=ans*(an+1)%mod;
		}
		cout << ans << '\n';
	}
	return 0;
}
