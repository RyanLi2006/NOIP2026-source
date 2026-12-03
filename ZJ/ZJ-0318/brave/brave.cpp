#include<bits/stdc++.h>
using namespace std;
#define int long long
int max(int a,int b){return a>b?a:b;}
int c,T;
int n,q;
int s[500005];
int a[500005],x[500005];
int mx[500005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	#ifndef hyk0YF0Gamer
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		a[0]=a[n+1]=0x3f3f3f3f3f3f3f3f;
		mx[0]=-0x3f3f3f3f3f3f3f3f;
		if(c<=9){
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				int r=upper_bound(x+1,x+n+1,y)-x;
				int l=r-1;
				int to=1;
				if(r>n){
					cout<<b<<" \n"[q==0];
					continue;
				}
				while(1){
					if(to){
						t-=x[r]-y;
						y=x[r];
					}
					else{
						t-=y-x[l];
						y=x[l];
					}
					if(t<0)break;
					if(a[l]>b&&a[r]>b)break;
					if(to){
						if(b>=a[r]){
							b+=a[r];
							r++;
							if(r>n)break;
						}
						else to=0;
					}
					else{
						if(b>=a[l]){
							b+=a[l];
							l--;
							if(l<1)break;
						}
						else to=1;
					}
				}
				cout<<b<<" \n"[q==0];
			}
			continue;
		}
		if(c>=10&&c<=12){
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				int r=upper_bound(x+1,x+n+1,y)-x;
				int l=r-1;
				int to=1;
				if(r>n){
					cout<<b<<" \n"[q==0];
					continue;
				}
				while(1){
					if(b>=30){
						if(to){
							int g=upper_bound(x+r,x+n+1,y+t)-x-1;
							b+=s[g]-s[r];
						}
						else{
							int g=lower_bound(x+1,x+l,y-t)-x;
							b+=s[l]-s[g-1];
						}
						break;
					}
					if(to){
						t-=x[r]-y;
						y=x[r];
					}
					else{
						t-=y-x[l];
						y=x[l];
					}
					if(t<0)break;
					if(a[l]>b&&a[r]>b)break;
					if(to){
						if(b>=a[r]){
							b+=a[r];
							r++;
							if(r>n)break;
						}
						else to=0;
					}
					else{
						if(b>=a[l]){
							b+=a[l];
							l--;
							if(l<1)break;
						}
						else to=1;
					}
				}
				cout<<b<<" \n"[q==0];
			}
			continue;
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				mx[i]=max(mx[i-1],a[i]-s[i-1]);
			}
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				int l=0,r=upper_bound(x+1,x+n+1,y+t)-x-1;
				int ans=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(mx[mid]<=b){
						l=mid+1;
						ans=mid;
					}
					else{
						r=mid-1;
					}
				}
				cout<<b+s[ans]<<" \n"[q==0];
			}
			continue;
		}
	}
	return 0;
}
/*
koeu eek
*/