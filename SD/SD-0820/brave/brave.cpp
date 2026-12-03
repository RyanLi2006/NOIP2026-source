#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 1000005
int a[N];
int t;
int x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int op,T;
	cin>>op>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int h,xb,t;
			cin>>h>>xb>>t;
			if(xb>x[n]){
				cout<<h<<" ";
				continue;
			}
			int fff=lower_bound(x+1,x+n+1,xb)-x;
			int nl=fff;
			int nr=fff-1;
			bool fx=1;
			while(t>0){
//				cout<<nl<<" "<<nr<<" "<<t<<" "<<fx<<'\n';
				if(h<a[nl-1]&&h<a[nr+1]){
					break;
				}
				if(nl==1&&fx==0){
					break;
				}
				if(nr==n&&fx==1){
					break;
				}
				if(fx==1){
					t-=x[nr+1]-xb;
					if(t<0){
//						cout<<xb<<" "<<x[nr+1]<<'\n'; 
						break;
					}
					xb=x[nr+1];
					if(h>=a[nr+1]){
						nr++;
						h+=a[nr];
					}else{
						fx=0;
						t-=xb-x[nl];
						xb=x[nl];
					}
				}else{
					t-=xb-x[nl-1];
					if(t<0){
						break;
					}
					xb=x[nl-1];
					if(h>=a[nl-1]){
						nl--;
//						cout<<nl<<'\n';
						h+=a[nl];
						if(nl==0){
							break;
						}
					}else{
						fx=1;
//						cout<<fx<<'\n';
						t-=x[nr]-xb;
						if(t<0){
							break;
						} 
						xb=x[nr];
					}
				}
//				cout<<t<<" "<<h<<" "<<fx<<'\n';
			}
			cout<<h;
			if(q!=0){
				cout<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
} 
