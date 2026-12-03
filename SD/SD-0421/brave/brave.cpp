#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r,ff[500005],f;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		while(q--){
			int ffff=1;
			for(int i=0;i<n;i++){
				ff[i]=1;
			}
			int fff=1;
			cin>>b>>y>>r;
			//cout<<r;
			if(y>x[n-1]){
				cout<<b<<' ';
				continue;
			}
			long long mid=(n-1)/2,rr=0,ll=n-1;
			while(rr<ll){
				if(x[mid]<y){
					rr=mid+1;
				}
				else{
					ll=mid;
				}
				mid=(rr+ll)/2;
			}
			r-=x[mid]-y;
			f=1;
			if(b>=a[mid]&&r>=0){
				b+=a[mid];
				ff[mid]=0;
			}
			else{
				f=0;
			}
			//cout<<r;
			while(r>0){
				//cout<<x[mid]<<' ';
				if(f==1){
					if(mid+1==n){
						break;
					}
					r-=x[mid+1]-x[mid];
					mid+=1;
				}
				else{
					if(mid-1==-1){
						break;
					}
					r-=x[mid]-x[mid-1];
					mid-=1;
				}
				if(ff[mid]!=0&&r>=0){
					if(b>=a[mid]){
						b+=a[mid];
						ff[mid]=0;
						ffff=1;
				//cout<<b<<' ';
					}
					else if(ffff==0){
						cout<<b<<' ';
						fff=0;
						break;
					}
					else{
						f=!f;
						ffff=0;
					}
				}
			}
			if(fff==1){
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
} 
