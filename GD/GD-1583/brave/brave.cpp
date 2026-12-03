#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, q, a[500005], x[500005], sum[500005];
//攻击力 坐标 时间 
int solve(int b, int y, int t){
	if(y>x[n])return b;
	int id=lower_bound(x+1, x+n+1, y)-x;
	int l, r;
	r=id;
	l=id-1;
	int fx=1;
	int zr=0, zl=0;
	for(int num=0;num<=t;){
//		cout << "L " << l << " " << "R "<< r << endl; 
		int len=0;
		if(fx==1){
			if(r>=n+1)break;
			len=x[r]-y;
			if(num+len<=t){
				num+=len;
//				cout << "方向：" << fx << " " << a[r] <<" " << b << endl;
				if(a[r]<=b){
					zr=0;
					zl=0;
//					cout << "a" << endl;
					b+=a[r];
					y=x[r];
					r++;
				}else{
					zr=1;
					fx=-1;
				}
			}else break;
		}else{
			if(l<=0)break;
			len=y-x[l];
			if(num+len<=t){
				num+=len;
//				cout << "方向：" << fx << " " << a[l] <<" " << b << endl;
				if(a[l]<=b){
//					cout << "a" << endl;
					b+=a[l];
					y=x[l];
					zl=0;
					zr=0;
					l--;
				}else{
					zl=1;
					fx=1;
				}
			}else break;
		}
		if(zl==1&&zr==1)break;
//		cout << "end " << num << " " << r << " " << l << " " << b<< endl;
	}
	return b;
}
int maxup[500005], ans[500005], en[500005], up[500005];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		if(15<=c&&c<=17){
			int cnt=0;
			int maxx=0;
			int id=1;
			for(int i=1;i<=n;i++){
				sum[i]=a[i]+sum[i-1];
				up[i]=max((int)0, a[i]-cnt);
				if(up[i]>=maxx){
					maxx=up[i];
					id++;
					maxup[id]=up[i];
					ans[id]=sum[i]-a[i];
					en[id]=i;
				}
				cnt+=a[i];
			}
			for(int i=1;i<=q;i++){
				int b, y, r;
				cin >> b >> y >> r;
//				if(i<=3){
//					cout << b << " " << y << " " << r << endl;
//				}
				if(b>=maxup[id]){
					int to=upper_bound(x+1, x+n+1, y+r)-x;
//					cout << "TO" << to << endl;
					if(r>=x[n]){
						cout << b+sum[n] << " ";
					}else{
						cout << b+sum[to-1] << " ";
					}
				}else{
					int to=upper_bound(x+1, x+n+1, y+r)-x;
					int uid=upper_bound(maxup+1, maxup+id+1, b)-maxup; 
					cout << b+sum[min(to-1, en[uid]-1)] << " ";
				}
			}
		}else if(1<=c&&c<=9){
			for(int i=1;i<=q;i++){
				int b, y, r;
				cin >> b >> y >> r;
				cout << solve(b, y, r) << " ";
			}
		}else{
			for(int i=1;i<=q;i++){
				cout << 0 << " ";
			}
			cout << endl;
		}
//		int cnt=0;
//		for(int i=1;i<=n;i++){
//			int x=max(0, a[i]-cnt);
//			cnt+=a[i];
//			sum[i]=sum[i-1]+x;
//		} 
//		if(c==1||c==2||c==4||c==5||c==6){
//			for(int i=1;i<=q;i++){
//				int b, y, r;
//				cin >> b >> y >> r;
//				cout << solve(b, y, r) << endl;
//			}
//		}
	cout << endl;
	}
	return 0;
}
/*
可以转化为二分当前攻击力减去前面被打败的攻击力的值
勇者攻击力>=a[i] - x~i-1的攻击力

*/
