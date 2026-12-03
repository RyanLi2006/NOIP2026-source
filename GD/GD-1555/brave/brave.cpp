#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N],sum[N];
void bl1(){
	while(q--){
		int b,y,nt;
		cin>>b>>y>>nt;
		int l,r;
		r=upper_bound(x+1,x+n+1,y)-x;
		l=r-1;
		int fx=0;
		while(nt){
			if(b<a[l]&&b<a[r]&&r<=n&&l>=1){
				break;
			}
			if(fx==0){
				if(r>n){
					break;
				}
				if(abs(y-x[r])<=nt){
					nt-=abs(y-x[r]);
					y=x[r];
					if(b>=a[r]){
						b+=a[r];
						r++;
					}else{
						fx=1;
					}
				}else{
					nt=0;
				}
			}else{
				if(l<1){
					break;
				}
				if(abs(y-x[l])<=nt){
					nt-=abs(y-x[l]);
					y=x[l];
					if(b>=a[l]){
						b+=a[l];
						l--;
					}else{
						fx=0;
					}
				}else{
					nt=0;
				}
			}
		}
		cout<<b<<" \n"[q==0];
	}
}
void bl2(){
	map<int,int> mp;
	while(q--){
		int b,y,nt;
		cin>>b>>y>>nt;
		int fx=0;
		for(int i=1;i<=n;i++){
			mp[x[i]]=i;
		}
		while(nt){
			if(fx==0){
				y++;
			}else{
				y--;
			}
			if(mp.find(y)!=mp.end()&&mp[y]!=-1){
				if(b>=a[mp[y]]){
					b+=a[mp[y]];
					mp[y]=-1;
				}else{
					fx^=1;
				}
			}
			nt--;
		}
		cout<<b<<" \n"[q==0];
	}
}
//void tb(){
//	int kd[N][31][2];
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=30;j++){
//			dp[i][j]=
//		}
//	}
//	while(q--){
//		int b,y,nt;
//		cin>>b>>y>>nt;
//		int fx=0;
//		for(int i=1;i<=n;i++){
//			mp[x[i]]=i;
//		}
//		while(nt){
//			if(fx==0){
//				y++;
//			}else{
//				y--;
//			}
//			if(mp.find(y)!=mp.end()&&mp[y]!=-1){
//				if(b>=a[mp[y]]){
//					b+=a[mp[y]];
//					mp[y]=-1;
//				}else{
//					fx^=1;
//				}
//			}
//			nt--;
//		}
//		cout<<b<<" \n"[q==0];
//	}
//}
void tc(){
	sum[0]=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		a[i]-=sum[i-1];
	}
	for(int i=1;i<=n;i++){
		a[i]=max(a[i],a[i-1]);
	}
	while(q--){
		int b,y,nt;
		cin>>b>>y>>nt;
		int nd=upper_bound(x+1,x+n+1,y+nt)-x-1;
		int cd=upper_bound(a+1,a+nd+1,b)-a-1;
		b+=sum[cd];
		cout<<b<<" \n"[q==0];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c<=2){
			bl1();
		}else if(c>=4&&c<=6){
			bl2();
		}else if(c>=15&&c<=17){
			tc();
		}
	}
	return 0;
}
