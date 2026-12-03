#include<bits/stdc++.h>
#define int long long
#define PLL pair<int,int>
#define endl '\n'
using namespace std;
const int N=5e5+5;
int kkll,n,awa,a[N],b[N],q,cnt[N],maxx[N],cnnt[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>awa>>kkll;
	while(kkll--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		if(awa<=9){
			while(q--){
				int step,f=1,sum,t,l=0,r=n+1,no=0;
				cin>>sum>>step>>t;
				int ll=0,rr=n;
				while(ll<rr){
					int mid=(ll+rr+1)>>1;
					if(b[mid]<step) ll=mid;
					else rr=mid-1;
				}
				l=ll,r=ll+1;
				while(t){
					if(l==0&&f==0) break;
					if(r==n+1&&f==1) break;
					if(f==1){
						if(b[r]-step>t) break;
						t-=b[r]-step;
						step=b[r];
						if(sum>=a[r]) sum+=a[r],r++,no=0;
						else{
							f=0;
							if(no) break;
							no=1;
						}
					}
					else{
						if(step-b[l]>t) break;
						t-=step-b[l];
						step=b[l];
						if(sum>=a[l]) sum+=a[l],l--,no=0;
						else{
							f=1;
							if(no) break;
							no=1;
						}
					}
				}
				if(q!=0) cout<<sum<<' ';
				else cout<<sum;
			}
			cout<<endl;
		}
		else if(10<=awa&&awa<=12){
			for(int i=1;i<=n;i++){
				cnt[i]=cnt[i-1]+a[i];
			}
			while(q--){
				int step,f=1,sum,t,l=0,r=n+1,no=0;
				cin>>sum>>step>>t;
				int ll=0,rr=n;
				while(ll<rr){
					int mid=(ll+rr+1)>>1;
					if(b[mid]<step) ll=mid;
					else rr=mid-1;
				}
				l=ll,r=ll+1;
				while(t){
					if(l==0&&f==0) break;
					if(r==n+1&&f==1) break;
					if(sum>=30){
						if(f==1){
							int ll=r-1,rr=n;
							while(ll<rr){
								int mid=(ll+rr+1)>>1;
								if(b[mid]-step<=t) ll=mid;
								else rr=mid-1;
							}
							sum+=cnt[rr]-cnt[r-1];
//							cout<<endl<<rr<<' '<<r-1<<" hh "<<cnt[rr]<<' '<<cnt[r-1]<<endl;
						}
						else{
							int ll=1,rr=l+1;
							while(ll<rr){
								int mid=(ll+rr)>>1;
								if(step-b[mid]<=t) rr=mid;
								else ll=mid+1;
							}
//							cout<<endl<<l<<" "<<ll-1<<" hh "<<cnt[l]<<' '<<cnt[ll-1]<<endl;
							if(ll!=l+1) sum+=cnt[l]-cnt[ll-1];
						}
						break;
					}
					if(f==1){
						if(b[r]-step>t) break;
						t-=b[r]-step;
						step=b[r];
						if(sum>=a[r]) sum+=a[r],r++,no=0;
						else{
							f=0;
							if(no) break;
							no=1;
						}
					}
					else{
						if(step-b[l]>t) break;
						t-=step-b[l];
						step=b[l];
						if(sum>=a[l]) sum+=a[l],l--,no=0;
						else{
							f=1;
							if(no) break;
							no=1;
						}
					}
				}
				if(q!=0) cout<<sum<<' ';
				else cout<<sum;
			}
			cout<<endl;
		}
		else if(15<=awa&&awa<=17){
			cnt[1]=a[1];
			for(int i=1;i<=n;i++) maxx[i]=0,cnnt[i]=cnnt[i-1]+a[i];
			maxx[1]=a[1];
			for(int i=2;i<=n;i++){
				cnt[i]=a[i]-a[i-1]*2;
				cnt[i]+=cnt[i-1];
				maxx[i]=max(maxx[i-1],cnt[i]); 
			}
			while(q--){
				int step,sum,t;
				cin>>sum>>step>>t;
				int l=0,r=n;
				while(l<r){
					int mid=(l+r+1)>>1;
					if(b[mid]-step<=t) l=mid;
					else r=mid-1;
				}
				int ll=0,rr=r;
//				cout<<endl<<r<<" haha "<<sum<<endl;
				while(ll<rr){
					int mid=(ll+rr+1)>>1;
					if(sum>=maxx[mid]) ll=mid;
					else rr=mid-1;
				}
				if(q!=0) cout<<sum+cnnt[ll]<<' ';
				else cout<<sum+cnnt[ll];
			}
			cout<<endl;
		}
	}
	return 0;
}
