#include <bits/stdc++.h>
using namespace std;
int c,t,ans[25],aa[15],bb[15],tt[25],len;
long long a,b,z,ma,mb,ax,bx,az,bz,g;
void cheng(long long x,long long y){
	int a[15],b[15],ia = 1,ib = 1,iaa = 1,ibb = 1;
	while(x){
		a[ia] = x % 10;
		x /= 10;
		ia++;
	}
	while(y){
		b[ib] = y % 10;
		y /= 10;
		ib++;
	}
	for (int i = ia - 1;i >= 1;i--){
		aa[iaa] = a[i];
		iaa++;
	}
	for (int i = ib - 1;i >= 1;i--){
		bb[ibb] = b[i];
		ibb++;
	}
	for (int i = 1;i < iaa;i++){
		int tot = i;
		for (int j = 1;j < ibb;j++){
			tt[tot] += aa[i] * bb[j];
			tot++;
			if (i + 1 == iaa && j + 1 == ibb){
				len = tot - 1;
			}
		}
	}
	int tot = 1;
	for (int i = len;i >= 1;i--){
		ans[tot] = tt[i];
		tot++;
	}
	for (int i = 1;i < tot;i++){
		if (ans[i] >= 10){
			ans[i + 1] += ans[i] / 10;
			ans[i] %= 10;
			if (i + 1 == tot){
				tot++;
			}
		}
	}
	len = tot - 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		memset(ans,0,sizeof(ans));
		memset(aa,0,sizeof(aa));
		memset(bb,0,sizeof(bb));
		memset(tt,0,sizeof(tt));
		ma = max(a,b);
		mb = min(a,b);
		if (a == b){
			cout << a << '\n';
			continue;
		}else{
			z = ma - mb;
		}
		if (z == 1){
			cheng(ma,mb);
			for (int i = len;i >= 1;i--){
				cout << ans[i];
			}
		}else if (z == 0){
			cout << ma;
		}else{
			az = z,bz = z;
			while (az < ma){
				az += z;
			}
			while (bz < mb){
				bz += z;
			}
			if (az - ma == bz - mb){
				g = __gcd(az,bz);
				cout << (az / g) * (bz / g) * g;
			}
		}
		cout << '\n';
	}
	return 0;
}
