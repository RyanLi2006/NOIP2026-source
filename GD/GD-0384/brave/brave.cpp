#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N],psum[N],mxlim[N],bj,yj,rj,lt,rt;
void solvec(){
	psum[0]=0;
	for(int i=1;i<=n;i++){
		psum[i]=psum[i-1]+a[i];
	}
	mxlim[0]=0;
	for(int i=1;i<=n;i++){
		mxlim[i]=max(mxlim[i-1],a[i]-psum[i-1]);
	}
	while(q--){
		cin>>bj>>yj>>rj;
		int l=1,r=n,ret=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(bj>=mxlim[mid]){
				ret=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		if(yj+rj<x[ret]){
			l=1,r=ret-1,ret=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(yj+rj>=x[mid]){
					ret=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
		}
		cout<<bj+psum[ret]<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(15<=c&&c<=17){
			solvec();
			continue;
		}
		while(q--){
			cin>>bj>>yj>>rj;
			lt=0,rt=n+1;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]<yj){
					lt=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			rt=lt+1;
			for(int i=1;i<=n;i++){
				if(i%2){
					while(rt<=n){
						int mv=x[rt]-yj;
						rj-=mv;
						if(rj<0) break;
						yj+=mv;
						if(bj>=a[rt]){
							bj+=a[rt];
							rt++;
						}
						else break;
					}
					if(rt>n||rj<0) break;
				}
				else{
					while(lt>=1){
						int mv=yj-x[lt];
						rj-=mv;
						if(rj<0) break;
						yj-=mv;
						if(bj>=a[lt]){
							bj+=a[lt];
							lt--;
						}
						else break;
					}
					if(lt<1||rj<0) break;
				}
			}
			cout<<bj<<" ";
		}
		cout<<endl;
	}
	return 0;
}

