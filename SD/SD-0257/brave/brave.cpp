#include<iostream>
#include<cstdio>
#include<algorithm>
#include<ctime>
//#define int long long
using namespace std;
namespace RainCloud{
	const int N=500007;
	int n,q;
	long long a[N],x[N];
	long long ans[N];
	int c,t;
	long long sum[N];
	int pt[N];
	void solve1(){
		int tot=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e17;
		x[0]=-1e17;
		a[n+1]=1e18;
		a[0]=1e18;
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			int L,R;
			int pos1=lower_bound(x+1,x+1+n,y)-x;
			int flg=-1;
			if(y>x[n]){
//				cout<<"H"<<" "<<b<<" "<<y<<" "<<r<<'\n';
				ans[++tot]=b;
				continue;
			}
			if(x[pos1]-y<=r&&a[pos1]<=b){
				L=R=pos1;
				r-=(x[pos1]-y);
				b+=a[pos1];
				flg=0;
			}else{
				int pos2=pos1-1;
				if(x[pos1]-x[pos2]+x[pos1]-y<=r&&a[pos2]<=b){
					L=R=pos2;
					r-=(x[pos1]-x[pos2]+x[pos1]-y);
					b+=a[pos2];
					flg=1;
				}
			}
			if(flg==-1){
				ans[++tot]=b;
				continue;
			}
			while(1){
				if(flg==0){
					if(R==n) break;
					if(x[R+1]-x[R]<=r){
						r-=(x[R+1]-x[R]);
						if(a[R+1]<=b){
							b+=a[R+1];
							R++;
						}else{
							if(x[R+1]-x[L]<=r){
								r-=(x[R+1]-x[L]);
								flg=1;
							}else{
								break;
							}
						}
					}else{
						break;
					}
				}else{
					if(L==1) break;
					if(x[L]-x[L-1]<=r){
						r-=(x[L]-x[L-1]);
						if(a[L-1]<=b){
							b+=a[L-1];
							L--;
						}else{
							if(x[R]-x[L-1]<=r){
								r-=(x[R]-x[L-1]);
								flg=0;
							}else{
								break;
							}
						}
					}else{
						break;
					}
				}
			}
			ans[++tot]=b;
		}
		for(int i=1;i<=tot;i++){
			cout<<ans[i];
			if(i<tot) cout<<" ";
		}
		cout<<'\n';
	}
	void solveC(){
		int tot=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			sum[i]=sum[i-1]+a[i];
		}
		pt[++tot]=1;
		for(int i=2;i<=n;i++){
			if(sum[i]>sum[i-1]*2){
				pt[++tot]=i;
			}
		}
		pt[++tot]=n+1;
		for(int now=1;now<=q;now++){
			long long b,y,r;
			cin>>b>>y>>r;
			long long R=0;
			long long R1=upper_bound(x+1,x+1+n,y+r)-x-1;
			for(int i=1;i<=tot;i++){
				R=pt[i];
				if(sum[pt[i]]<=2*sum[pt[i]-1]+b){
				}else{
					break;
				}
			}
			cout<<sum[min(R1,R-1)]+b;
			if(now<q) cout<<" ";
		}
		cout<<'\n';
	}
	void solveB(){
		int tot=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e17;
		x[0]=-1e17;
		a[n+1]=1e18;
		a[0]=1e18;
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			int L,R;
			int pos1=lower_bound(x+1,x+1+n,y)-x;
			int flg=-1;
			if(y>x[n]){
//				cout<<"H"<<" "<<b<<" "<<y<<" "<<r<<'\n';
				ans[++tot]=b;
				continue;
			}
			if(x[pos1]-y<=r&&a[pos1]<=b){
				L=R=pos1;
				r-=(x[pos1]-y);
				b+=a[pos1];
				flg=0;
			}else{
				int pos2=pos1-1;
				if(x[pos1]-x[pos2]+x[pos1]-y<=r&&a[pos2]<=b){
					L=R=pos2;
					r-=(x[pos1]-x[pos2]+x[pos1]-y);
					b+=a[pos2];
					flg=1;
				}
			}
			if(flg==-1){
				ans[++tot]=b;
				continue;
			}
			int ff=0;
			while(1){
				if(flg==0){
					if(R==n) break;
					if(x[R+1]-x[R]<=r){
						r-=(x[R+1]-x[R]);
						if(a[R+1]<=b){
							b+=a[R+1];
							R++;
						}else{
							if(x[R+1]-x[L]<=r){
								r-=(x[R+1]-x[L]);
								flg=1;
							}else{
								break;
							}
						}
					}else{
						break;
					}
				}else{
					if(L==1) break;
					if(x[L]-x[L-1]<=r){
						r-=(x[L]-x[L-1]);
						if(a[L-1]<=b){
							b+=a[L-1];
							L--;
						}else{
							if(x[R]-x[L-1]<=r){
								r-=(x[R]-x[L-1]);
								flg=0;
							}else{
								break;
							}
						}
					}else{
						break;
					}
				}
				if(b>=30) break;
				if(a[L-1]>b&&a[R+1]>b){
					ff=1;
//					ans[++tot]=b;
					break;
				}
			}
			if(r>0&&ff==0){
				if(flg==0){
					int ll=R+1,rr=n;
					int pos=R;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						if(x[mid]-x[R]<=r){
							ll=mid+1;
							pos=mid;
						}else{
							rr=mid-1;
						}
					}
					b+=sum[pos]-sum[R];
				}else{
					int ll=1,rr=L-1;
					int pos=L;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						if(x[L]-x[mid]<=r){
							rr=mid-1;
							pos=mid;
						}else{
							ll=mid+1;
						}
					}
					b+=sum[L-1]-sum[pos-1];
				}
			}
			ans[++tot]=b;
		}
		for(int i=1;i<=tot;i++){
			cout<<ans[i];
			if(i<tot) cout<<" ";
		}
		cout<<'\n';
	}
	void solution(){
		cin>>c>>t;
//		while(t--) solveB();
		if(c<=9) while(t--) solve1();
		else if(c>=10&&c<=12) while(t--) solveB();
		else if(c>=15&&c<=17) while(t--) solveC();
//		else if(c>=18&&c<=19) while(t--) solveD();
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	RainCloud::solution();
	return 0;
}
