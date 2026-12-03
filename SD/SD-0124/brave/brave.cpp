#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000000000;
int c,t,n,q,st,qsu[500010],a[500010],x[500010],stop[500010],stpl[500010],tot;
signed main(){
	//system("fc brave7.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qsu[i]=a[i]+qsu[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c>=15&&c<=17){
			tot=0;
			stop[tot]=-1;
			for(int i=1;i<=n;i++){
				if(stop[tot]<a[i]-qsu[i-1]){
					stop[++tot]=a[i]-qsu[i-1];
					stpl[tot]=i;
				}
			}
			stop[tot+1]=inf;
			stpl[tot+1]=n+1;
		}
		int b,y,tm;
		while(q--){
			cin>>b>>y>>tm;
			if(c>=1&&c<=9){
				int l=1,r=n+1,mid;
				while(l<r){
					mid=(l+r)/2;
					if(x[mid]>y){
						r=mid;
					}else{
						l=mid+1;
					}
				}
				l--;
				int op=1,ans=b,pl=y;
				for(int i=1;i<=2*n;i++){
					if(op){
						if(r>n)break;
						if(x[r]-pl<=tm){
							tm-=x[r]-pl;
							pl=x[r];
							if(a[r]>ans){
								op^=1;
							}else{
								ans+=a[r];
								r++;
							}
						}else{
							break;
						}
					}else{
						if(l<1)break;
						if(pl-x[l]<=tm){
							tm-=pl-x[l];
							pl=x[l];
							if(a[l]>ans){
								op^=1;
							}else{
								ans+=a[l];
								l--;
							}
						}else{
							break;
						}
					}
				}
				cout<<ans;
				if(q)cout<<" ";
			}else if(c>=10&&c<=12){
				int l=1,r=n+1,mid;
				while(l<r){
					mid=(l+r)/2;
					if(x[mid]>y){
						r=mid;
					}else{
						l=mid+1;
					}
				}
				l--;
				int op=1,ans=b,pl=y;
				for(int i=1;i<=100;i++){
					if(op){
						if(r>n)break;
						if(x[r]-pl<=tm){
							tm-=x[r]-pl;
							pl=x[r];
							if(a[r]>ans){
								op^=1;
							}else{
								ans+=a[r];
								r++;
							}
						}else{
							break;
						}
					}else{
						if(l<1)break;
						if(pl-x[l]<=tm){
							tm-=pl-x[l];
							pl=x[l];
							if(a[l]>ans){
								op^=1;
							}else{
								ans+=a[l];
								l--;
							}
						}else{
							break;
						}
					}
				}
				if(op==1&&a[r]<=ans){
					int ll=r-1,rr=n;
					while(ll<rr){
						mid=(ll+rr+1)/2;
						if(x[mid]-pl>tm){
							rr=mid-1;
						}else{
							ll=mid;
						}
					}
					ans+=qsu[ll]-qsu[r-1];
				}else if(op==0&&a[l]<=ans){
					int ll=1,rr=l+1;
					while(ll<rr){
						mid=(ll+rr)/2;
						if(pl-x[mid]>tm){
							ll=mid+1;
						}else{
							rr=mid;
						}
					}
					ans+=qsu[l]-qsu[ll-1];
				}
				cout<<ans;
				if(q)cout<<" ";
			}else if(c>=15&&c<=17){
				int l=1,r=tot+1,mid,ans=0;
				while(l<r){
					mid=(l+r)/2;
					if(stop[mid]>b){
						r=mid;
					}else{
						l=mid+1;
					}
				}
				int ll=1,rr=stpl[l];
				while(ll<rr){
					mid=(ll+rr)/2;
					if(x[mid]-y<=tm){
						ll=mid+1;
					}else{
						rr=mid;
					}
				}
				ans=qsu[ll-1];
				cout<<ans+b;
				if(q)cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
} 
