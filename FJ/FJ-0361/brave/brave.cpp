#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int c,T,n,q,a[N],x[N],b,y,r,ans[N],maxx,minn;
bool flag=0,zhanbai=0,f[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--){
		flag=0,zhanbai=0;
		maxx=-1e18,minn=1e18;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++){
			int xv=0;
			cin >> xv;
			x[xv]=a[i];
			f[i]=1;
			maxx=max(maxx,xv);
			minn=min(minn,xv);
		}
		int num=0;
		while(q--){
			flag=0,zhanbai=0;
			num++;
			cin >> b >> y >> r;
			for(int i=1;i<=r;i++){
				if(flag==0){
					if(y>maxx){
						break;
					}else{
						y++;
					}
				}else{
					if(y<minn){
						break;
					}else{
						y--;
					}
				}
				if(b>=x[y]){
					if(f[i]==1){
						zhanbai=0;
					}
					b+=x[y];
				}else{
					if(zhanbai==1){
						break;
					}else{
						zhanbai=1;
					}
					if(flag==0){
						flag=1;
					}else{
						flag=0;
					}
				}
			}
			ans[num]=b;
		}
		for(int i=1;i<=num;i++){
			cout << ans[i] << " ";
		}
		for(int i=minn;i<=maxx;i++){
			x[i]=0;
			f[i]=0;
		}
		cout << endl;
	}
	return 0;
}
