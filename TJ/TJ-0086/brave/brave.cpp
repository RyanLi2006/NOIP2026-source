#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,T,n,p;
int a[N],x[N],aa[N],xx[N];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>p;
		for(int i=1; i<=n; i++) cin>>a[i];
		for(int i=1; i<=n; i++) cin>>x[i];
		while(p--) {
			for(int i=1; i<=n; i++) aa[i]=a[i];
			for(int i=1; i<=n; i++) xx[i]=x[i];
			long long b,y,r;
			cin>>b>>y>>r;
			bool f=false;
			int m;
			for(int i=1; i<=n; i++) {
				if(xx[i]>=y) {
					f=true;
					r=r-abs(xx[i]-y);
					y=xx[i];
					m=i;
					break;
				}
			}
			if(f==false||r<0) {
				cout<<b<<' ';
				continue;
			}
			f=true;
			while(true) {
				if(b>=aa[m]) {
					b+=aa[m];
					aa[m]=0;
				} else {
					f=!f;
					if(f) {
						int z=b;
						for(int i=m+1; i<=n; i++) {
							if(aa[m]!=0){
								z=aa[m];
								break;
							}
						}
						if(z>b){
							cout<<b<<' ';
							break;
						}
					}else{
						int z=b;
						for(int i=m-1; i>=0; i--) {
							if(aa[m]!=0){
								int z=aa[m];
								break;
							}
						}
						if(z>b){
							cout<<b<<' ';
							break;
						}
					}
				}
				if(r==0) {
					cout<<b<<' ';
					break;
				}
				if(f) {
					while(m<=n) {
						m++;
						if(aa[m]!=0) {
							r=r-abs(y-xx[m]);
							y=xx[m];
							break;
						}
					}
					if(m>n||r<0) {
						cout<<b<<' ';
						break;
					}
				} else {
					while(m>=0) {
						m--;
						if(aa[m]!=0) {
							r=r-abs(y-xx[m]);
							y=xx[m];
							break;
						}
					}
					if(m<0||r<0) {
						cout<<b<<' ';
						break;
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}

