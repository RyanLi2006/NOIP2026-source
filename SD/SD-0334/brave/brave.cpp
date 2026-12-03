#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,c,t,q;
int a[N],x[N];
int s[N],mxx[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		mxx[0]=-1e18;
		s[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			mxx[i]=max(mxx[i-1],a[i]-s[i-1]);
		}
		x[0]=-1e18;
		for(int i=1;i<=n;i++){
			cin>>x[i];		
		} 
		while(q--){
			int gj,y;
			long long tim;
			cin>>gj>>y>>tim;
			if(c>=15&&c<=17){
				int l=1,r=n,as=0;
				while(l<=r){
					int mid=l+r>>1;
					if(mxx[mid]<=gj){
						l=mid+1;
						as=mid;
					}else{
						r=mid-1;
					}
				}
				if(x[as]>tim+y){
					int pps=upper_bound(x+1,x+1+n,y+tim)-x;
					cout<<gj+s[pps-1]<<' ';
				}else{
					cout<<gj+s[as]<<' ';
				}
				continue;
			}
			int p=lower_bound(x+1,x+1+n,y)-x;
//			tim-=x[p]-y;
			int ans=gj;
			int l=p-1,r=p,lst=y,ct=0;
//			cout<<a[l]<<" ";
			while(tim>0){
				int f1=0;
				while(r<=n&&ans>=a[r]){
					tim-=x[r]-lst;
					if(tim<0){
						f1=0;	
						break;
					}
					ans+=a[r];
					lst=x[r];
					f1=1;
					r++;
				}
				lst=x[r];
				if(r>n) break;
				if(!f1&&ct) break;
				while(l>=1&&ans>=a[l]){
//					cout<<lst<<" ";
					tim-=lst-x[l];
					if(tim<0){
						f1=0;
						break;
					}
					ans+=a[l];
					lst=x[l];
					l--;
				}
				lst=x[l];
				if(!f1) break;
				if(l<1) break;
				ct=1;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

