#include <bits/stdc++.h>
using namespace std;
const int MAXN=6e5+5;
int c,t,pd;
long long n,q,a[MAXN],x[MAXN],b[MAXN],y[MAXN],h[MAXN],nex,las;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1; i<=t; i++) {
		cin>>n>>q;
		for(int j=1; j<=n; j++) {
			cin>>a[j];
		}
		for(int j=1; j<=n; j++) {
			cin>>x[j];
		}
		for(int j=1; j<=q; j++) {
			//if(b[j]==293570584){
			//	cout<<11111111111111111<<endl;
			//}
			long long r=n,l=1;
			//if(j==3){
			//	break;
			//}
			cin>>b[j]>>y[j]>>h[j];
			//if(j==2 && i==2){
			//	cout<<r<<" "<<l<<endl;
			//}
			//if(b[j]==293570584){
			//	cout<<11111111111111111<<" "<<j<<endl;
			//}
			while (r>l) {
				long long mid=l+(r-l)/2;
				//if(j==2 && i==2){
				//	cout<<mid<<" "<<l<<" "<<r<<endl;
				//}
				if(y[j]<x[1]) {
					nex=1;
					las=0;
					break;
				} else if(y[j]>x[n]) {
					nex=n+1;
					las=n;
					break;
				} else if(x[mid]>y[j]) {
					r=mid;
				} else {
					l=mid+1;
					if(y[j]<x[l]) {
						nex=l;
						las=l-1;
						break;
					}
				}
				if(r==l) {
					nex=mid;
					las=mid-1;
				}
			}
			//cout<<" "<<nex<<" yyy "<<endl;
			long long tim=h[j];
			long long pos=y[j];
			long long ans=b[j];
			if(nex==n+1) {
				cout<<ans<<" ";
				continue;
			}
			//cout<<1<<" "<<j<<endl;

			int fx=1;
			while (tim>=0) {
				if(fx==1) {
					if(a[nex]<=ans && tim>=(max(pos,x[nex])-min(pos,x[nex]))) {
						ans+=a[nex];
						//cout<<ans<<endl;
						tim=tim-(max(pos,x[nex])-min(pos,x[nex]));
						pos=x[nex];
						nex++;
						pd=0;
					} else if(a[nex]>ans && tim>=(max(pos,x[nex])-min(pos,x[nex]))) {
						tim=tim-(max(pos,x[nex])-min(pos,x[nex]));
						pos=x[nex];
						long long ls=nex;
						nex=las;
						las=ls;
						//cout<<pos<<endl;
						fx=2;
						pd++;
						if(pd>=2) {
							break;
						}
					} else if(tim<(max(pos,x[nex])-min(pos,x[nex]))) {
						break;
					}
					if(nex>n) {
						break;
					}
				}
				if(fx==2) {
					if(a[nex]<=ans && tim>=(max(pos,x[nex])-min(pos,x[nex]))) {
						ans+=a[nex];
						tim=tim-(max(pos,x[nex])-min(pos,x[nex]));
						pos=x[nex];
						nex--;
						pd=0;
					} else if(a[nex]>ans && tim>=(max(pos,x[nex])-min(pos,x[nex]))) {
						tim=tim-(max(pos,x[nex])-min(pos,x[nex]));
						pos=x[nex];
						long long ls=nex;
						nex=las;
						las=ls;
						fx=1;
						pd++;
						if(pd>=2){
							break;
						}
					} else if(tim<(max(pos,x[nex])-min(pos,x[nex]))) {
						break;
					}
					if(nex<1) {
						break;
					}
				}
				/*if(a[nex]<=ans && tim>=(max(pos,x[nex])-min(pos,x[nex]))) {
					ans+=a[nex];
					tim=tim-(max(pos,x[nex])-min(pos,x[nex]));
					pos=x[nex];
					nex++;
				} else if(a[nex]>ans && tim>=(max(pos,x[nex])-min(pos,x[nex]))) {
					tim=tim-(max(pos,x[nex])-min(pos,x[nex]));
					pos=x[nex];
					nex=las;
					las--;
				}
				else if(tim<(max(pos,a[nex])-min(pos,a[nex]))){
					break;
				}*/
			}
			cout<<ans<<" ";
			//	if(j==18){
			//	cout<<1111<<endl;
			//	}
			//	if(b[j]==293570584){
			//	cout<<11111111111111111<<" "<<j<<endl;
			//	}
			pd=0;
		}
		cout<<endl;
	}
	return 0;
}//big#Surprise@26
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1*/
/*1 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000*/
/*1 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/

