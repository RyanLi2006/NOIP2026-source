#include <bits/stdc++.h>
#define int long long
using namespace std;
int P = 1e9+7;
int a[100005];

int ksm(int ds,int zs){
	int ret = 1;
	while (zs){
		if (zs%2){
			ret = ret*ds;
			ret = ret%P;
			
		}
		ds*=ds;
		ds = ds%P;
		zs/=2;
	}
	return ret;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	
	while (t--){
		int n,p;
		cin>>n>>p;
		int ans = 0,cnt = 0;
		for (int i = 1;i<=n;i++){
			cin>>a[i];
			cnt+=a[i];
		}
		if (c == 1){
			if (cnt == 0) {
				ans += 1 + p + p*p;	
				ans = ans %P;
			}
			else if (cnt == 1){
				ans += p + p*p;ans = ans %P;
			}
			else if (cnt == 2) {
				ans += p*p;ans = ans %P;
			}
			
			for (int i = 3;i<=9;i++){
				int addd = 1;
				for (int j = 1;j<=i;j++){
					addd *= p;
					addd = addd%P;
				}
				ans += addd;
				ans = ans %P;
			}
			cout<<ans<<endl;
			continue;
		}
		if (cnt == 0){
			ans += 1;
			for (int i = 1;i<=n*n;i++){
				int addd = 1;
				addd = ksm(p,i);
				ans += addd;
				ans = ans %P;
			}
			cout<<ans<<endl;
			continue;
		}
		for (int i = n;i<=n*n;i++){
			int addd = 1;
			if (i)addd = ksm(p,i);
			ans += addd;
			ans = ans %P;
		}
		cout<<ans<<endl;
		continue;
	}
	
	return 0;
}
