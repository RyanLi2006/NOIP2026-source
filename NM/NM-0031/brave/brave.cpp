#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+100;
ll c,h;
ll n,q;
ll p[N];
ll a[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>h;
	while(h--){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>p[j];
		}
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int i=1;i<=q;i++){
			ll b,y,t;
			cin>>b>>y>>t;
			int l=1,r=n,mi;
			while(l<=r){
				mi=(l+r)/2;
				if(a[mi]==y){
					l=mi+1;
					break;
				} 
				if(a[mi]<y){
					l=mi+1;
				}else{
					r=mi-1;
				}
			}
			r=l-1;
			if(p[r+1]>b&&p[r]>b){
				cout<<b<<' ';
				continue;
			}
			bool w=1,k=1;
			t=t+(y-a[r]);
			while(t>=0){
				if(w==1){
					if(r>=n){
						break;
					}
					r++;
					t=t-w*(a[r]-a[r-1]);
					if(t<0){
						break;
					}
					if((p[r])<=b){
						b+=p[r];
						k=1;
					}else{
						if(k==0){
							break;
						}
						w=0;
						t=t-(a[r]-a[l]);
						k=0;
						r--;
						if(t<0){
							break;
						}
					}
				}else{
					if(l<=1){
						break;
					}
					l--;
					t=t-w*(a[l+1]-a[l]);
					if(t<0){
						break;
					}
					if((p[l])<=b){
						b+=p[l];
						k=1;
					}else{
						if(k==0){
							break;
						}
						w=1;
						t=t-(a[r]-a[l]);
						k=0;
						l++;
						if(t<0){
							break;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
