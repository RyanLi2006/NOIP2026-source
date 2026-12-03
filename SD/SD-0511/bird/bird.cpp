#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 1e9
ll c,t,a[5005],z[5005],b[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while(t--){
		ll n,p,an=0,tp;
		cin >> n >> p;
		for(ll i = 0;i<n;i++){
			cin >> a[i];
		}
		cout <<(ll)pow(p,n*n/2)%(ll)1000000007;
	}
	return 0;
}
