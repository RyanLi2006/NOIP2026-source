#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1,b,y,tm,yy,l,r,f;i<=q;i++){
			cin>>b>>y>>tm;
			yy=upper_bound(x+1,x+1+n,y)-x;
			f=0;
			if(yy<=n&&x[yy]-y<=tm){
				tm-=x[yy]-y;
				if(a[yy]>b){
					while(yy>1&&x[yy]-x[yy-1]<=tm&&a[yy-1]<=b){
						b+=a[yy-1];
						tm-=x[yy]-x[yy-1];
						l=--yy;
						f=1;
					}
					if(a[yy-1]>b){
						tm-=x[yy]-x[yy-1];
						yy--;
						b-=a[yy];
					}
					else{
						cout<<b<<" ";
						continue;
					}
				}
			}
			else{
				cout<<b<<" ";
				continue;
			}
			b+=a[yy];
			r=yy;
			if(!f){
				l=yy;
			}
			f=1;
			while(f){
				f=0;
				if(yy<r){
					if((tm-=x[r]-x[yy])<=0){
						break;
					}
					yy=r;
				}
				while(yy+1<=n&&x[yy+1]-x[yy]<=tm&&a[yy+1]<=b){
					b+=a[yy+1];
					tm-=x[yy+1]-x[yy];
					r=++yy;
					f=1;
				}
				if(a[yy+1]>b){
					if(yy>l){
						if((tm-=x[yy]-x[l])<=0){
							break;
						}
						yy=l;
					}
					while(yy>1&&x[yy]-x[yy-1]<=tm&&a[yy-1]<=b){
						b+=a[yy-1];
						tm-=x[yy]-x[yy-1];
						l=--yy;
						f=1;
					}
					if(a[yy-1]>b){
						tm-=x[yy]-x[yy-1];
						yy--;
					}
					else{
						break;
					}
				}
				else{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}