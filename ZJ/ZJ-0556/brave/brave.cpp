#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll c,T,n,q,b,y,r;
ll a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(10<=c && c<=12){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				int head=1,tail=n;
				while(head<=tail){
					int mid=(head+tail)/2;
					if(x[mid]<=y) head=mid+1;
					else tail=mid-1;
				}
				int R=head;
				int L=R-1;
				int flag=1;
				while(r>0 && b<30){
					if(R>n && flag==1) break;
					if(L<1 && flag==-1) break;
					if(a[L]>b && b<a[R]) break;
					if(flag==1){
						if(r<x[R]-y) break;
						if(b>=a[R]){
							b+=a[R];
							r-=x[R]-y;
							y=x[R];
							R++;
						}else{
							r-=x[R]-y;
							y=x[R];
							flag=-1;
						} 
					}
					if(flag==-1){
						if(r<y-x[L]) break;
						if(b>=a[L]){
							b+=a[L];
							r-=y-x[L];
							y=x[L];
							L--;
						}else{
							r-=y-x[L];
							y=x[L];
							flag=1;
						} 
					}
				}
				if(r>0 && b>=30 && flag==1 && R<=n){
					ll yi,xi;
					yi=y+r;
					int head=1,tail=n;
					while(head<=tail){
						int mid=(head+tail)/2;
						if(x[mid]<=yi) head=mid+1;
						else tail=mid-1;
					}
					xi=tail;
					for(int i=R;i<=xi;i++){
						b+=a[i];
					}
				}else if(r>0 && b>=30 && flag==-1 && L>=1){
					ll yi,xi;
					yi=y-r;
					int head=1,tail=n;
					while(head<=tail){
						int mid=(head+tail)/2;
						if(x[mid]<=yi) head=mid+1;
						else tail=mid-1;
					}
					xi=head;
					for(int i=L;i>=xi;i--){
						b+=a[i];
					}
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
	}else if(15<=c && c<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				int R=1;
				ll flag=1;
				while(r>0){
					if(b>=a[R]){
						if(r<x[R]-y) break;
						b+=a[R];
						r-=x[R]-y;
						y=x[R];
						R++;
					}else break;
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
	}else{
		while(T--){
			cin>>n>>q;
			
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				int head=1,tail=n;
				while(head<=tail){
					int mid=(head+tail)/2;
					if(x[mid]<=y) head=mid+1;
					else tail=mid-1;
				}
				int R=head;
				int L=R-1;
//				cout<<"L,R: "<<L<<" "<<R<<'\n';
				ll flag=1;
				while(r>0){
					if(R>n && flag==1) break;
					if(L<1 && flag==-1) break;
					if(a[L]>b && b<a[R]) break;
					if(flag==1){
						if(r<x[R]-y) break;
						if(b>=a[R]){
							b+=a[R];
							r-=x[R]-y;
							y=x[R];
							R++;
						}else{
							r-=x[R]-y;
							y=x[R];
							flag=-1;
						} 
					}
					if(flag==-1){
						if(r<y-x[L]) break;
						if(b>=a[L]){
							b+=a[L];
							r-=y-x[L];
							y=x[L];
							L--;
						}else{
							r-=y-x[L];
							y=x[L];
							flag=1;
						} 
					}
//					cout<<"b,flag,y,r: "<<b<<" "<<flag<<" "<<y<<" "<<r<<'\n';
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
	}
	
	
	
	
	return 0;
}