#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
int x[500005];
ll a[500005],b,R,h[500005],y;
void find(){
//	if(y<x[1]){
//		y=1,R=R-(x[1]-y);
//		return ;
//	}
//	int l=1,r=n;
//	while(l<=r){
//		int mid=(l+r)>>1;
//		if(y>x[mid])l=mid;
//		else r=mid-1;
//	}
	int Y=lower_bound(x+1,x+n+1,y)-x;
//	cout<<" !"<<y<<" "<<Y<<"! ";
	R=R-(x[Y]-y);
	y=Y;
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c<=9){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				cin>>b>>y>>R;
				if(y>x[n]){
					cout<<b;
					if(q)cout<<" ";
					continue;
				}
				find();
				int l=y-1,r=y,o=1,p=y;
				if(R<0){
					cout<<b;
					if(q)cout<<" ";
					continue;
				}
				while(1){
					if(o){
						if(r>n)break;
						if(R<abs(x[p]-x[r]))break;
						R=R-abs(x[p]-x[r]),p=r;
						if(b<a[r])o=0;
						else r++,b+=a[p];
					}
					else{
						if(l<1)break;
						if(R<abs(x[l]-x[p]))break;
						R=R-abs(x[l]-x[p]),p=l;
						if(b<a[l])o=1;
						else l--,b+=a[p];
					}
					if((b<a[r]||r>n)&&(b<a[l]||l<1))break;
				}
				cout<<b;
				if(q)cout<<" ";
			}
			cout<<"\n";
			for(int i=0;i<=n+1;i++)h[i]=a[i]=x[i]=0;
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		ll ma=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ma=max(ma,a[i]);
			h[i]=h[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>R;
			if(y>x[n]){
				cout<<b;
				if(q)cout<<" ";
				continue;
			}
			find();
			int l=y-1,r=y,o=1,p=y;
//			cerr<<o<<" "<<l<<" "<<r<<" "<<b<<" "<<R<<" "<<"\n";
			if(R<0){
				cout<<b;
				if(q)cout<<" ";
				continue;
			}
			while(1){
				if(o){
					if(r>n)break;
					if(R<abs(x[p]-x[r]))break;
					R=R-abs(x[p]-x[r]),p=r;
					if(b<a[r])o=0;
					else r++,b+=a[p];
				}
				else{
					if(l<1)break;
					if(R<abs(x[l]-x[p]))break;
					R=R-abs(x[l]-x[p]),p=l;
					if(b<a[l])o=1;
					else l--,b+=a[p];
				}
				if((b<a[r]||r>n)&&(b<a[l]||l<1))break;
				if(b>=ma){
					if(o){
						if(R+x[p]>=x[n])b=b+h[n]-h[r-1];
						else{
							y=R+x[p]+1;
							find();
							y--;
							b=b+h[y]-h[r-1];
						}
					}
					else{
						if(x[p]-R<=x[1])b=b+h[l];
						else{
							y=x[p]-R;
							find();
							b=b+h[l]-h[y-1];
						}
					}
					break;
				}
//				cerr<<o<<" "<<l<<" "<<r<<" "<<b<<" "<<R<<" "<<"\n";
			}
//			cerr<<b<<" "<<R<<" "<<"\n";
			cout<<b;
			if(q)cout<<" ";
//			cerr<<"\n";
		}
		cout<<"\n";
//		cerr<<"\n\n";
		for(int i=0;i<=n+1;i++)h[i]=a[i]=x[i]=0;
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

10 1
6 3
1 2 3 4 5 6
1 2 3 4 5 6
1 0 28
5 6 28
5 6 3

1 1
6 3
1 2 3 4 5 6
1 2 3 4 5 6
1 0 28
5 6 28
5 6 3
*/
