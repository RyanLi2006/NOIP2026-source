#include <iostream>
#include <fstream>
#define int long long
#define endl '\n'
using namespace std;

namespace solution{
	ifstream cin("brave.in");
	ofstream cout("brave.out");
	int testCase;
	int n,q;
	int a[500005];
	int x[500005];
	int minn[500005];
	int bonus[500005];
	void solve(){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(int i = 1;i<=n;i++){
			cin>>x[i];
		}
		minn[0] = 0;
		bonus[0] = 0;
		minn[1] = a[1];
		bonus[1] = a[1];
		for(int i = 2;i<=n;i++){
			if(minn[i-1]+bonus[i-1]>a[i]){
				minn[i] = minn[i-1];
			}else minn[i] = a[i]-bonus[i-1];
			bonus[i] = bonus[i-1]+a[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(y<=x[1]){
				int L = 1,R = n;
				int Ans = 0;
				while(L<=R){
					int mid = (L+R)>>1;
					if(x[mid]-y<=r&&b>=minn[mid]){
						Ans = mid;
						L = mid+1;
					}else R = mid-1;
				}
				cout<<b+bonus[Ans]<<' ';
				continue;
			}
			int R = lower_bound(x+1,x+1+n,y)-x;
			int l = R-1;
			int dir = 1;
			while(true){
				// cerr<<b<<' '<<y<<' '<<r<<endl;
				// cerr<<l<<' '<<R<<endl;
				if(r<=0) break;
				if(l==0&&R==n+1) break;
				if((l!=0&&a[l]>b)&&(R!=n+1&&a[R]>b)) break;
				if(dir==1){
					if(R==n+1) break;
					if(x[R]-y>r) break;
					if(b>=a[R]){
						r-=x[R]-y;
						b+=a[R];
						y = x[R];
						R++;
					}else r-=x[R]-y,y = x[R],dir = 0;
				}else{
					if(l==0) break;
					if(y-x[l]>r) break;
					if(b>=a[l]){
						b+=a[l];
						r-=(y-x[l]);
						y = x[l];
						l--;
					}else r-=(y-x[l]),y = x[l],dir = 1;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	void main(){
		int _;
		cin>>testCase>>_;
		while(_--) solve();
	}
}
signed main(){
	solution::main();
	return 0;
}