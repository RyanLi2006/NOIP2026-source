#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
const int w=5e5+5;
int c,t;
int n,q;
int a[w];
int x[w];
int h[w],d[w];
int hh[w],dd[w];
int ma[w];
int mad[w][25];
int madd[w][25];
int at,sx,tim;
int findx(){
	int l=0,r=n+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]>sx)r=mid;
		else l=mid+1;
	}return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)h[i]=d[i]=hh[i]=dd[i]=0;
		x[0]=-1e10,x[n+1]=1e10;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++){
			h[i]=h[i-1]+a[i];
			d[i]=a[i]-h[i-1];
			mad[i][0]=d[i];
			ma[i]=max(ma[i-1],d[i]);
		}for(int i=n;i>=1;i--){
			hh[i]=hh[i+1]+a[i];
			dd[i]=a[i]-hh[i+1];
			madd[i][0]=dd[i];
		}
		while(q--){
			cin>>at>>sx>>tim;
			if(15<=c&&c<=17){
				if(at<a[1])cout<<at;
				else{
					int l=0,r=n;
					while(l<r){
						int mid=(l+r+1)>>1;
						if(x[mid]-sx<=tim&&at>=ma[mid])l=mid;
						else r=mid-1;
					}
					cout<<at+h[l];
				}if(q>=1)cout<<" ";
				continue;
			}
			if(c){
				int r=findx(),l=r-1;
				int curx=sx;
				while(tim>0){
					while(r<=n){
						if(tim>=x[r]-curx&&at>=a[r]){
							tim-=x[r]-curx;curx=x[r];
							at+=a[r];
							r++; 
						}else if(tim<x[r]-curx){
							tim=-1;
							break;
						}else{
							tim-=x[r]-curx;curx=x[r];
							break;
						}
					}if(r>n)break;
					while(l>=1){
						if(tim>=curx-x[l]&&at>=a[l]){
							tim-=curx-x[l];curx=x[l];
							at+=a[l];
							l--;
						}else if(tim<curx-x[l]){
							tim=-1;
							break;
						}else{
							tim-=curx-x[l];curx=x[l];
							break;
						}
					}if(l<1)break;
					if(at<a[l]&&at<a[r])break;
				}cout<<at;
				if(q>=1)cout<<" ";
				continue;
			}
		}if(t>=1)cout<<"\n";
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

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/








