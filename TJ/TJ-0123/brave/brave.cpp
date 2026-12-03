#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin >>c >>t;
	for (int i=0;i<t;i++){
		int n,q;cin >> n >> q;
		int a[n],x[n];
		for (int j=0;j<n;j++) cin >> a[j];
		for (int j=0;j<n;j++) cin >> x[j];
		for (int j=0;j<q;j++){
			int b,y,r;cin >> b >> y >> r;
			if (y>x[n-1]) cout << b << endl;
			else if (y<x[0]){
				int p=0;
				while (1>0){
					if (p>n-1) break;
					int rr=sqrt(x[p]*x[p])-sqrt(y*y);
					if (sqrt(rr*rr)>r) break;
					if (b<a[p]) break;
					b=b+a[p];
					r=r-sqrt(rr*rr); 
					y=x[p];
					p++;
				}
				cout << b << endl;
			}
			else{
				int li,ri,p=0;
				for (int ii=1;ii<=n-1;ii++){
					if (x[ii]>y){
						li=ii-1;
						ri=ii;
						break;
					}
				}
				while (1>0){
					if (ri>n-1) break;
					int rr=sqrt(x[ri]*x[ri])-sqrt(y*y);
					if (sqrt(rr*rr)>r) break;
					if (b<a[ri]){
						p=1;
						break;
					}
					b=b+a[ri];
					r=r-sqrt(rr*rr); 
					y=x[ri];
					ri++;
				}
				if (p==1){
					while (1>0){
						if (li<0) break;
						int rr=sqrt(x[li]*x[li])-sqrt(y*y);
						if (sqrt(rr*rr)>r) break;
						if (b<a[li]){
							p=0;
							break;
						} 
						b=b+a[li];
						r=r-sqrt(rr*rr); 
						y=x[li];
						li--;
					}
				}
				if (p==0){
					while (1>0){
					if (ri>n-1) break;
						int rr=sqrt(x[ri]*x[ri])-sqrt(y*y);
						if (sqrt(rr*rr)>r) break;
						if (b<a[ri]){
							p=1;
							break;
						}
						b=b+a[ri];
						r=r-sqrt(rr*rr); 
						y=x[ri];
						ri++;
					}
				}
				if (p==1){
					while (1>0){
						if (li<0) break;
						int rr=sqrt(x[li]*x[li])-sqrt(y*y);
						if (sqrt(rr*rr)>r) break;
						if (b<a[li]){
							p=0;
							break;
						} 
						b=b+a[li];
						r=r-sqrt(rr*rr); 
						y=x[li];
						li--;
					}
				}
				cout << b << endl;
			}
		}
	}
	return 0;
}
