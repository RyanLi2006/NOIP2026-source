#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q;
int a[N],x[N];
namespace space1{
	void solve(){
		while(q--){
			long long b,y,ti;
			cin>>b>>y>>ti;
			int z=lower_bound(x+1,x+1+n,y)-x;
			int l=z-1,r=z,fang=1;
			while(1){
				if(fang){
					if(r>n){
						break;
					}
					ti-=x[r]-y;
					if(ti<0){
						break;
					}
					y=x[r];
					if(a[r]>b){
						fang=0;
						if(a[l]>b){
							break;
						}
						continue;
					}
					b+=a[r];
					r++;
				}
				else{
					if(l<1){
						break;
					}
					ti-=y-x[l];
					if(ti<0){
						break;
					}
					y=x[l];
					if(a[l]>b){
						fang=1;
						if(a[r]>b){
							break;
						}
						continue;
					}
					b+=a[l];
					l--;
				}
			}
			if(q){
				printf("%lld ",b);
			}
			else{
				printf("%lld",b);
			}
		}
	}
}
namespace space2{
	long long sum[N],xu[N];
	long long lie[N],lw[N],tot=0;
	void solve(){
		sum[0]=0;
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			xu[i]=a[i]-sum[i-1];
		}
		lie[++tot]=xu[1];
		lw[tot]=1;
		for(int i=2;i<=n;i++){
			if(xu[i]>lie[tot]){
				lie[++tot]=xu[i];
				lw[tot]=i;
			}
		}
		while(q--){
			long long b,y,ti;
			cin>>b>>y>>ti;
			ti=ti+y;
			long long lenr,lenl;
			if(ti>=x[n]){
				lenr=n;
			}
			else{
				int z=upper_bound(x+1,x+1+n,ti)-x;
				lenr=z-1;
			}
			if(b>=lie[tot]){
				lenl=n;
			}
			else{
				int z=upper_bound(lie+1,lie+1+tot,b)-lie;
				lenl=lw[z]-1;
			}
			int wei=min(lenr,lenl);
//			printf("%d %d\n",lenl,lenr);
			b+=sum[wei];
			if(q){
				printf("%lld ",b);
			}
			else{
				printf("%lld",b);
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c==1||c>=4&&c<=9){
			space1::solve();
		}
		else if(c>=15&&c<=17){
			space2::solve();
		}
		printf("\n");
	}
	return 0;
} 
