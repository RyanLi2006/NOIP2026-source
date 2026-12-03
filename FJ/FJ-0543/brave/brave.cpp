#include <bits/stdc++.h>
#define int long long
#define rint register int
#define il inline 
#define ms memset
using namespace std;
int c,t;
int n,q;
int a[500005];
int s[500005];
int b[500005];
int l[500005];
int r[500005];
//int lmax[500005];
//int rmax[500005];
//struct query{
//	int w,y,tim;
//};
//int maxn;
//vector<query>v[31];
il void sol(){
	cin>>n>>q;
//	maxn=0;
	for(rint i=0;i<=n+1;i++){
		a[i]=0;
		b[i]=0;
		l[i]=0;
		r[i]=0;
		s[i]=0;
	}
	for(rint i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
//		maxn=max(maxn,a[i]);
//		lmax[i]=a[i];
	}
	for(rint i=1;i<=n;i++){
		cin>>b[i];
	}
	r[n]=a[n];
	for(rint i=n-1;i>=1;i--){
		r[i]=max(a[i],r[i+1]-a[i]);
	}
	l[1]=a[1];
	for(rint i=2;i<=n;i++){
		l[i]=max(l[i],l[i-1]-a[i]);
//		lmax[i]=max(lmax[i],lmax[i-1]);
	}
//	if(c<=12){
		while(q--){
			int w,y,tim;
			cin>>w>>y>>tim;
			if(y>b[n]){
				cout<<w;
				if(q) cout<<' ';
				continue;
			}
			int ar=lower_bound(b+1,b+n+1,y)-b;
			int al=ar-1;
			int now=0,f=1;
//			cerr<<"A "<<al<<' '<<ar<<'\n';
			while(1){
				if(al<=0 && f==0) break;
				if(ar>n) break;
				if(a[ar]>w && a[al]>w){
					break;
				}
//				cerr<<"D "<<al<<' '<<ar<<' '<<w<<'\n';
				if(f==1){
					if(w>=r[ar]){
						y=y+tim-now;
						if(y<b[ar]) break;
						int L=ar,R=n+1;
						while(L+1<R){
							int mid=L+R>>1;
							if(y>=b[mid]){
								L=mid;
							}else{
								R=mid;
							}
						}
						w=w+s[L]-s[ar-1];
						break;
					}
					now+=b[ar]-y;
					y=b[ar];
					if(now>tim) break;
					if(a[ar]<=w){
						w+=a[ar];
						ar++;
					}else{
						f=0;
					}
				}else{
//					if(w>=l[al]){
//						y=y-tim+now;
//						if(y>b[al]) break;
//						int L=0,R=al;
////						if(al<0) cerr<<"here\n";
//						while(L+1<R){
//							int mid=L+R>>1;
//							if(y<=b[mid]){
//								R=mid;
//							}else{
//								L=mid;
//							}
//						}
//						w=w+s[al]-s[R];
//						break;
//					}
					now+=y-b[al];
					y=b[al];
					if(now>tim) break;
					if(a[al]<=w){
						w+=a[al];
						al--;
					}else{
						f=1;
					}
				}
//				cerr<<al<<' '<<ar<<' '<<now<<' '<<y<<' '<<w<<'\n';
//				break;
			}
			cout<<w;
			if(q) cout<<' ';
		}
		cout<<'\n';
		return ;
//	}
	
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		sol();
	}	
	return 0;
} 
/*
0 1
6 6
1 30 1 30 1 1
-6 -4 -2 0 2 4
28 -1 2
28 -1 3
28 -1 4
27 -1 1000
28 -1 1000
29 -1 1000
*/
//确实技不如人，下次再来  
