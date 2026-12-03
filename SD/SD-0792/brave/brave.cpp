#include<iostream>
#include<cmath>
#define int long long
using namespace std;
int c,t,n,q,a[500010],x[500010],sum[500010]; 
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c<10){
			for(int i=1;i<=q;i++){
				int fi,ip,tm,to=1,pre,nxt;
				cin>>fi>>ip>>tm;
				int l=1,r=n+1,mid;
				while(l<r){
					mid=(l+r)>>1;
					if(ip<=x[mid])r=mid;
					else l=mid+1;
				}
//				cout<<l<<"<-;";
				if(l==n+1){
					cout<<fi;
					if(i<q)cout<<' ';
					continue;
				}
				tm-=x[l]-ip;
//				cout<<tm<<" start;"<<endl;
				pre=l-1;nxt=l;
				while(tm>=0){
					if(pre>0&&fi<a[pre]&&nxt<=n&&fi<a[nxt])break;
					if(to){
//						cout<<1;
						if(nxt>n)break;
						if(fi>=a[nxt]){
							fi+=a[nxt];
							tm-=x[nxt+1]-x[nxt];
							nxt++;
//							cout<<1<<fi<<endl;
						}else{
							to=0;
							tm-=x[nxt]-x[pre];
//							cout<<2<<nxt<<endl;
						}
					}else{
//						cout<<2;
						if(pre<1)break;
						if(fi>=a[pre]){
							fi+=a[pre];
							tm-=x[pre]-x[pre-1];
							pre--;
//							cout<<1<<fi<<endl;
						}else{
//							cout<<2<<endl;
							to=1;
							tm-=x[nxt]-x[pre];
						}
					}
				}
				cout<<fi;
				if(i<q)cout<<' ';
			}
		}else if(c<=12){
			for(int i=1;i<=n+1;i++)sum[i]=sum[i-1]+a[i]; 
			for(int i=1;i<=q;i++){
				int fi,ip,tm,to=1,pre,nxt;
				cin>>fi>>ip>>tm;
				int l=1,r=n+1,mid;
				while(l<r){
					mid=(l+r)>>1;
					if(ip<=x[mid])r=mid;
					else l=mid+1;
				}
//				cout<<l<<"<-;";
				if(l==n+1){
					cout<<fi;
					if(i<q)cout<<' ';
					continue;
				}
				tm-=x[l]-ip;
//				cout<<tm<<" start;"<<endl;
				pre=l-1;nxt=l;
				while(tm>=0){
					if(fi>30)break;
					if(pre>0&&fi<a[pre]&&nxt<=n&&fi<a[nxt])break;
					if(to){
//						cout<<1;
						if(nxt>n)break;
						if(fi>=a[nxt]){
							fi+=a[nxt];
							tm-=x[nxt+1]-x[nxt];
							nxt++;
//							cout<<1<<endl;
						}else{
							to=0;
							tm-=x[nxt]-x[pre];
//							cout<<2<<endl;
						}
					}else{
//						cout<<2;
						if(pre<1)break;
						if(fi>=a[pre]){
							fi+=a[pre];
							tm-=x[pre]-x[pre-1];
							pre--;
//							cout<<1<<endl;
						}else{
//							cout<<2<<endl;
							to=1;
							tm-=x[nxt]-x[pre];
						}
					}
				}
//				cout<<tm<<fi<<nxt<<to<<pre;
				if(tm>=0&&fi>30){
					if(to){
						l=nxt;r=n;
						while(l<r){
							mid=(l+r+1)>>1;
							if(x[nxt]+tm>=x[mid])l=mid;
							else r=mid-1;
						}
						fi+=sum[l]-sum[nxt-1];
					}else{
						l=1;r=pre;
						while(l<r){
							mid=(l+r)>>1;
							if(x[pre]-tm<=x[mid])r=mid;
							else l=mid+1;
						}
						fi+=sum[pre]-sum[l-1];
					}
				}
				cout<<fi;
				if(i<q)cout<<' ';
			}
		}else if(c>14&&c<18){
			for(int i=1;i<=n+1;i++)sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)a[i]-=sum[i-1];
			for(int i=2;i<=n;i++)a[i]=max(a[i],a[i-1]);
			for(int i=1;i<=q;i++){
				int fi,ip,tm;
				cin>>fi>>ip>>tm;
				ip+=tm;
				int l=0,r=n,mid;
				while(l<r){
					mid=(l+r+1)>>1;
					if(ip>=x[mid])l=mid;
					else r=mid-1;
				}
//				cout<<l;
				r=l,l=0,mid;
				while(l<r){
					mid=(l+r+1)>>1;
					if(fi>=a[mid])l=mid;
					else r=mid-1; 
				}
				cout<<fi+sum[l];
				if(i<q)cout<<' ';
			}
		}
		cout<<'\n';
	}
    return 0;
}
//16 1
//6 1
//17 18 13 30 9 11
//0 2 3 5 7 8
//18 -1 1
