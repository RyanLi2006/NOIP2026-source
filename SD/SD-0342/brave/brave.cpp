#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[510000],x[510000],ans[510000],qzh[510000],e[510000];
int n,q;
bool check(int i,int s){
	if(s+2*qzh[i-1]<qzh[i]){
		return true;
	}
	return false;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			e[i]=a[i];
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int cnt=0;
		while(q--){
			cnt++;
			int b,y,r;
			cin>>b>>y>>r;
			int fx=1;
			if(c==15||c==16||c==17){
				int ene=0;
				int l=1,r=n;
				while(l<=r){
					int mid=(l+r)/2;
					if(check(mid,b)){
						r=mid-1;
						ene=mid;
					}
					else{
						l=mid+1;
					}
				}
				int ed=upper_bound(x+1,x+n+1,y+r)-x-1;
				if(ene==0){
					b+=qzh[ed-1];
					ans[cnt]=b;
				}
				else{
					if(ed>=ene){
						b+=qzh[ene-1];
						ans[cnt]=b;
					}
					else{
						b+=qzh[ed-1];
						ans[cnt]=b;
					}
				}
				continue;
			}
			int dest=upper_bound(x+1,x+n+1,y)-x;
			for(int j=1;j<=n;j++){
				a[j]=e[j];
			}
			while(r){
				if(fx==1){
					y++;
				}
				else{
					y--;
				}
				if(y==x[dest]){
					if(a[dest]<=b){
						b+=a[dest];
						a[dest]=0;
						if(fx==1){
							dest++;
						}
						else{
							dest--;
						}
					}
					else{
						if(fx==0){
							fx=1;
						}
						else{
							fx=0;
							dest--;
						}
					}
				}
				r--;
				if(dest==n+1||dest==0){
					break;
				}
			}
			ans[cnt]=b;
		}
		for(int i=1;i<=cnt;i++){
			cout<<ans[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}

