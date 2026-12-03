#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=5e5+5;
const int INF=1e18+9;
int C,T; 
int n,q;
int a[N],x[N],A[N];
int b,y,t;
//void T_right(int r,int p){
//	if(t>=x[r]-p){
//		t-=x[r]-p;
//		if(b>=A[r]){
//			b+=A[r];
//			A[r]=0;
//			T_right(r+1,x[r]);
//		}else T_left(r-1,x[r]);
//	}
//}
void T_left(int l){
	if(l<=0) return ;
	if(t>=y-x[l]){
		t-=y-x[l];
		y=x[l];
		if(b>=A[l]){
			b+=A[l];
			A[l]=0;
			T_left(l-1);
		}else return ;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			} 
			int l=1,r=n;
			while(l<r){
				int mid=(l+r)/2;
				if(x[mid]<y) l=mid+1;
				if(x[mid]>y) r=mid;
			}
			if(b<a[r-1]&&b<a[r]||r==1&&b<a[r]||x[r]-y>t){
				cout<<b<<" ";
				continue;
			}
			for(int i=1;i<=n;i++){
				A[i]=a[i];
			}
			while(t>=x[r]-y&&r<=n){
				t-=x[r]-y;
				y=x[r];
				if(b>=A[r]){
					b+=A[r];
					A[r]=0;
					r++;
				}else T_left(r-1);
			}
//			T_right(r,y);
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

