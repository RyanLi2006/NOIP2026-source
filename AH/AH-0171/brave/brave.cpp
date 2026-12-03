#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll n,q;
ll a[500100]={0};
ll x[500100]={0};
ll b,y,r;
ll bb[500200]={0};
ll yy[500200]={0};
ll rr[500200]={0};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		x[0]=-2999999999;
		a[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=0;i<q;i++){
			cin>>bb[i]>>yy[i]>>rr[i];
		}
		if(C>=15 && C<=17){
			for(int i=0;i<q;i++){
				b=bb[i];
				y=yy[i];
				r=rr[i];
				int k=1;
				while(b>=a[k]){
					r-=(x[k]-y);
					y=x[k];
					if(r<0) break;
					b+=a[k];
				}
				cout<<b<<endl;
			}
		}else if(C>=18 && C<=19){
			b=bb[0];
			y=yy[0];
			r=rr[0];
			int k1=0,k2=0;
			while(y>x[k1] && k1<=n) k1++;
			if(k1>=1) k2=k1-1;
			else k2=0;
			bool f=1;
			bool fy=1;
			if(y>x[n]) fy=0;
			while(r>0){
				if((r-(x[k1]-y)<0 && f==1) || (r-(y-x[k2])<0 && f==0) || fy==0 || (b<a[k1] && b<a[k2])) break;
				if(f==1 && y>=x[n] && k1>n) break;
				if(f==0 && y<=x[1] && k2<1) break;
				if(f==1){
					if(k1>n) fy=0;
					while(r>0 && fy==1){
						if(b>=a[k1] && r-(x[k1]-y)>=0){
							if(k1==n) fy=0;
							b+=a[k1];
							r-=(x[k1]-y);
							y=x[k1];
							k1++;
						}else{
							r-=(x[k1]-y);
							y=x[k1];
							break;
						}
					}
					if(b<a[k1]){
						f=0;
					}
				}
				if(f==0){
					if(k2<=0) fy=0;
					while(r>0 && fy==1){
						if(r-(y-x[k2])>=0 && b>=a[k2]){
							if(k2==1) fy=0;
							b+=a[k2];
							r-=(y-x[k2]);
							y=x[k2];
							k2--;
						}else{
							r-=(y-x[k2]);
							y=x[k2];
							break;
						}
					}
					if(b<a[k2]){
						f=1;
					}
				}
			}
			for(int i=0;i<q;i++) cout<<b<<" ";
			cout<<endl;
		}else{
			for(int i=0;i<q;i++){
				b=bb[i];
				y=yy[i];
				r=rr[i];
				int k1=0,k2=0;
				while(y>x[k1] && k1<=n) k1++;
				if(k1>=1) k2=k1-1;
				else k2=0;
				bool f=1;
				bool fy=1;
				if(y>x[n]) fy=0;
				while(r>0){
					if((r-(x[k1]-y)<0 && f==1) || (r-(y-x[k2])<0 && f==0) || fy==0 || (b<a[k1] && b<a[k2])) break;
					if(f==1 && y>=x[n] && k1>n) break;
					if(f==0 && y<=x[1] && k2<1) break;
					if(f==1){
						if(k1>n) fy=0;
						while(r>0 && fy==1){
							if(b>=a[k1] && r-(x[k1]-y)>=0){
								if(k1==n) fy=0;
								b+=a[k1];
								r-=(x[k1]-y);
								y=x[k1];
								k1++;
							}else{
								r-=(x[k1]-y);
								y=x[k1];
								break;
							}
						}
						if(b<a[k1]){
							f=0;
						}
					}
					if(f==0){
						if(k2<=0) fy=0;
						while(r>0 && fy==1){
							if(r-(y-x[k2])>=0 && b>=a[k2]){
								if(k2==1) fy=0;
								b+=a[k2];
								r-=(y-x[k2]);
								y=x[k2];
								k2--;
							}else{
								r-=(y-x[k2]);
								y=x[k2];
								break;
							}
						}
						if(b<a[k2]){
							f=1;
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
//44+pts
