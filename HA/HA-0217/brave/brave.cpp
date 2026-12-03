#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
int a[500005],x[500005],sum[500005],cha[500005],ma[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
//	cout,tie(0);
	int C,T;
	cin >> C >> T;
	while(T--){
		int n,q;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}for(int i=1;i<=n;i++){
			cin >> x[i];
		}a[0]=inf;
		a[n+1]=inf;
		while(q--){
			int b,y,r,ti=0;
			cin >> b >> y >> r;
			int dqwz=lower_bound(x+1,x+n+1,y)-x;
//			cout << dqwz << '\n';
			int ll=dqwz-1,rr=dqwz;
			int ru=0,lu=0;
			if(ll==0) lu=1;
			int cx=1;
			while(ti<=r){
				if(cx==1){
					if(r-ti>=x[rr]-y && y<x[n]){
						if(b>=a[rr]){
							ti+=(x[rr]-y);
							b+=a[rr];
							dqwz=rr;
							y=x[rr];
							rr++;
							lu=0;
						}else{
							cx=0;
							ti+=(x[rr]-y)*2;
							ru=1;
						}
					}else break;
				}else{
					if(r-ti>=y-x[ll] && y>x[1]){
						if(b>=a[ll]){
							ti+=y-x[ll];
							b+=a[ll];
							dqwz=ll;
							y=x[ll];
							ll--;
							ru=0;
						}else{
							cx=1;
							ti+=(y-x[ll])*2;
							lu=1;
						}
					}else break;
				}if(lu==1 && ru==1) break;
			}if(q!=0) cout << b << ' ';
			else cout << b;
		}cout << '\n';
	}
	return 0;
}
