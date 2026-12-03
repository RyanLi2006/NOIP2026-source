#include<bits/stdc++.h>

using namespace std;

#define int long long
const int N = 1e5+10;
int a[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int x,y;
		cin>>x>>y;
		if(x>y){
			swap(x,y);
		}
		if(x==1){
			cout<<x*y<<"\n";
		}
		else if(y-x==1){
			cout<<x*y<<"\n";
		}
		else if(y-x<10000){
			int minn = x*y/__gcd(x,y);
			for(int i = 1;i<=y-x;i++){
				minn = min(minn,(x+i)*(y+i)/__gcd(x+i,y+i));
			}
			cout<<minn<<"\n";
		}
		else{
			int d = y-x;
			if(x%d==0){
				int lx = x/d;
				int ly = y/d;
				cout<<lx*ly/__gcd(lx,ly)*d<<"\n";
			}
			else if(x>d){
				int lx = x/d;
				lx++;
				int ly = lx+1;
				cout<<ly*lx/__gcd(lx,ly)*d; 
			}
			else if(x<d){
				int cnt = 0;
				for(int i = 1;i*i<=d;i++){
					if(d%i==0){
						a[++cnt] = i;
						a[++cnt] = d/i;
					}
				}
				sort(a+1,a+cnt+1);
				int l = 1,r = cnt,ans = a[cnt];
				while(l<=r){
					int mid = (l+r)/2;//ÏÂ±ê£¡£¡£¡
					if(a[mid]>=x){
						r = mid-1;
						ans = a[mid];
					}
					else{
						l = mid+1;
					} 
				}
				int xx = ans,yy = ans+d;
				cout<<xx*yy/__gcd(xx,yy)<<"\n";
			}
		}
	}
	return 0;
}
