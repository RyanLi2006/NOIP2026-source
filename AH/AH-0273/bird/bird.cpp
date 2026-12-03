#include<bits/stdc++.h>
using namespace std;
const int N=1e3+10;
const int MOD=1e9+7;
long long a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int sub_id,T;
	cin>>sub_id>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		long long ans,sum=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				sum=sum*(p-1)%MOD;
			}
			ans=(ans+sum)%MOD;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
