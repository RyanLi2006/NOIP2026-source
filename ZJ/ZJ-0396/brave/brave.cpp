#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t;
int n,q;
struct monster{
	long long atk,pos;
}a[N];
long long dp[N],add[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].atk;
		for(int i=1;i<=n;i++)cin>>a[i].pos;
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++)dp[i]=0ll,add[i]=0ll;
			dp[1]=a[1].atk,add[1]=a[1].atk;
			for(int i=2;i<=n;i++){
				long long cur=a[i].atk-add[i-1];
				dp[i]=max(dp[i-1],cur),add[i]=add[i-1]+a[i].atk;
			}while(q--){
				long long beg,tim;
				int loc;
				cin>>beg>>loc>>tim;
				int l=1,r=n,ret=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(a[mid].pos-loc>tim){
						r=mid-1;
						continue;
					}if(dp[mid]>beg){
						r=mid-1;
						continue;
					}ret=mid,l=mid+1;
				}cout<<beg+add[ret]<<" ";
			}cout<<"\n";
			continue;
		}while(q--){
			long long beg,tim;
			int loc;
			cin>>beg>>loc>>tim;
			int l=1,r=n,ret=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(a[mid].pos<loc)ret=mid,l=mid+1;
				else r=mid-1;
			}l=ret,r=ret+1;
			while(1){
				if(r==n+1)break;
				long long cost=a[r].pos-loc;
				if(cost>tim)break;
				if(a[r].atk<=beg)beg+=a[r].atk,tim-=cost,loc=a[r].pos,r++;
				else{
					int fl=1;
					while(1){
						if(l==0){
							fl=0;
							break;
						}cost=loc-a[l].pos;
						if(cost>tim){
							fl=0;
							break;
						}if(a[l].atk<=beg)beg+=a[l].atk,tim-=cost,loc=a[l].pos,l--;
						else break;
					}if(!fl)break;
				}if(beg<a[l].atk&&beg<a[r].atk)break;
			}cout<<beg<<" ";
		}cout<<"\n";
	}return 0;
}
