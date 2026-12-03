#include<bits/stdc++.h>
using namespace std;
long long ys[100010];
long long st[100010];
int tt=0;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		memset(ys,0,sizeof ys);
		tt=0;
		long long a,b;
		cin >> a >> b;
		if(a==b){
			cout << a << '\n';
			continue;
		}
		if(a>b) swap(a,b);
		long long cz=b-a;
		long long zl=0;
		if(a<cz){
			bool km=1;
			for(int i=1;i*i<=cz;i++){
				if(cz%i==0){
					if(i>=a){
						zl=i-a;
						km=0;
						break;
					}
					st[++tt]=cz/i;
				}
			}
			if(km){
				while(tt>0){
					if(st[tt]>=a){
						zl=st[tt]-a;
						break;
					}
					tt--;
				}
			}
		}
		else if(a%cz!=0) zl=(a/cz+1)*cz-a;
		long long ans=(a+zl)*(b+zl)/(__gcd(a+zl,b+zl));
		cout << ans << '\n';
	}
	return 0;
}

