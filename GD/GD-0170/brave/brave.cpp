#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],x[N],b,y,r,pre[N],nedd[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			nedd[i]=max(nedd[i-1],a[i]-pre[i-1]);
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		x[n+1]=0x3f3f3f3f3f3f3f3f;x[0]=-0x3f3f3f3f3f3f3f3f;
		while(q--){
			cin>>b>>y>>r;
			if(10<=C&&C<=12){
				int bg=n+1,l=1;
				while(l<bg){
					int mid=(l+bg)>>1;
					if(x[mid]>=y)bg=mid;
					else l=mid+1;
				}
				int rp=bg,lp=bg-1,lst=y,opt=0;
				while(r>=0&&rp<=n){
					bool flag=0;
					r-=x[rp]-lst;
					lst=x[rp];opt=0;
					if(b>=30)break;
					while(rp<=n&&a[rp]<=b&&r>=0){
						if(b>=30)break;
						b+=a[rp];
						rp++;flag=1;
						r-=x[rp]-lst;
						lst=x[rp];
					}
					if(b>=30)break;
					r-=lst-x[lp];lst=x[lp];
					opt=1;
					while(lp&&a[lp]<=b&&r>=0){
						b+=a[lp];lp--;
						r-=lst-x[lp];
						lst=x[lp];
						flag=1;
					}
					if(!flag)break;
				}
				if(b>=30&&r>=0){
					if(opt&&lp>0){
						int lftp=1,rghtp=lp;
						while(lftp<rghtp){
							int mid=(lftp+rghtp)>>1;
							if(lst-x[mid]<=r)rghtp=mid;
							else lftp=mid+1;
						}
						b+=pre[lp]-pre[rghtp-1];
					}
					else if((!opt)&&rp<=n){
						int lftp=rp,rghtp=n;
						while(lftp<rghtp){
							int mid=(lftp+rghtp+1)>>1;
							if(x[mid]-lst<=r)lftp=mid;
							else rghtp=mid-1;
						}
						b+=pre[lftp]-pre[rp-1];
					}
				}
			}
			else if(15<=C&&C<=17){
				int lstp=0,rstp=n;
				while(lstp<rstp){
					int mid=(lstp+rstp+1)>>1;
					if(x[mid]-y>r||nedd[mid]>b)rstp=mid-1;
					else lstp=mid;
				}
				b+=pre[lstp];
			} 
			else{
				int bg=n+1,l=1;
				while(l<bg){
					int mid=(l+bg)>>1;
					if(x[mid]>=y)bg=mid;
					else l=mid+1;
				}
				int rp=bg,lp=bg-1,lst=y;
				while(r>=0){
					if(rp>n)break;
					bool flag=0;
					r-=x[rp]-lst;
					lst=x[rp];
					while(rp<=n&&a[rp]<=b&&r>=0){
						b+=a[rp];
						rp++;flag=1;
						r-=x[rp]-lst;
						lst=x[rp];
					}
					r-=lst-x[lp];lst=x[lp];
					while(lp&&a[lp]<=b&&r>=0){
						b+=a[lp];lp--;
						r-=lst-x[lp];
						lst=x[lp];
						flag=1;
					}
					if(!flag)break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
