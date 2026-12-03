#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,b,y,r_,f,L,R,tmp;
int a[N],x[N],d[N],s[N],lg[N];
int st1[N][20],st2[N][20]; 
int q1(int l,int r){
	int k=lg[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
int q2(int l,int r){
	int k=lg[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
void init(){
	cin>>n>>q;
	for(register int i=1;i<=n;i++)
		cin>>a[i];
	for(register int i=1;i<=n;i++)
		cin>>x[i];
	for(register int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		d[i+1]=d[i]+(x[i+1]-x[i]);
		st1[i][0]=a[i]-s[i-1];
		st2[i][0]=a[i]+s[i];
	}
	for(register int k=1;k<=lg[n];k++){
		for(register int i=1;i+k-1<=n;i++){
			st1[i][k]=max(st1[i][k-1],st1[i+(1<<(k-1))][k-1]);
			st2[i][k]=max(st2[i][k-1],st2[i+(1<<(k-1))][k-1]);
		}
	} 
}
void solve(){
	R=lower_bound(x+1,x+1+n,y)-x,L=R-1;
	while(1){
		if(f){
			if(R>n){
				cout<<b<<' ';
				return;
			}
			int Rt;
			if(q1(R,n)<=-s[R-1]+b){
				if(x[R]-y>r_){
					cout<<b<<' ';
					return;
				}
				if(x[n]-y>r_){
					int k=upper_bound(x+R,x+1+n,r_+y)-(x+1);
					cout<<b+s[k]-s[R-1]<<' ';
				}else{
					cout<<b+s[n]-s[R-1]<<' ';
				}
				return;
			}else{
				int l=R,r=n;
				while(l<r){
					int mid=l+r>>1;
					if(q1(R,mid)>-s[R-1]+b)
						r=mid;
					else
						l=mid+1;
				}
				Rt=l;
			}
			if(Rt==R){
				tmp++;
				if(tmp>=2){
					cout<<b<<' ';
					return;
				}
			}
			else if(x[R]-y>r_){
				cout<<b<<' ';
				return;
			}
			else if(x[Rt]-y>r_){			
				int k=upper_bound(x+R,x+1+n,r_+y)-(x+1);
				cout<<b+s[k]-s[R-1]<<' ';		
				return;		
			}else{
				r_-=(x[Rt]-y);
				b+=s[Rt-1]-s[R-1];
				y=x[Rt];
				R=Rt;
				tmp=0;
			}
			f^=1;
		}else{
			if(L<1){
				cout<<b<<' ';
				return;
			}
			int Lt;
			if(q2(1,L)<=s[L]+b){
				if(y-x[L]>r_){
					cout<<b<<' ';
					return;
				}
				else if(y-x[1]>r_){
					int l=1,r=L;
					while(l<r){
						int mid=l+r+1>>1;
						if(y-x[mid]>r_)
							l=mid+1;
						else
							r=mid;
					}		
					cout<<b+s[L]-s[l-1]<<' ';			
				}else{
					cout<<b+s[L]<<' ';
				}
				return;
			}else{
				int l=1,r=L;
				while(l<r){
					int mid=l+r+1>>1;
					if(q2(mid,L)>s[L]+b)
						l=mid;
					else
						r=mid-1;
				}
				Lt=l;
			}
			if(Lt==L){
				tmp++;
				if(tmp>=2){
					cout<<b<<' ';
					return;
				}
			}
			else if(y-x[L]>r_){
				cout<<b<<' ';
				return;
			}
			else if(y-x[Lt]>r_){
				int l=Lt,r=L;
				while(l<r){
					int mid=l+r+1>>1;
					if(y-x[mid]>r_)
						l=mid+1;
					else
						r=mid;
				}
				cout<<b+s[L]-s[l-1]<<' ';
				return;
			}else{
				r_-=(y-x[Lt]);
				b+=s[L]-s[Lt];
				y=x[Lt];
				L=Lt;
				tmp=0;
			}
			f^=1;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(int i=2;i<=5e5;i++)
		lg[i]=lg[i>>1]+1;
	int c,t;
	cin>>c>>t;
	while(t--){
		init();
		while(q--){
			cin>>b>>y>>r_;
			f=1,tmp=0;
			solve();
		}
		cout<<'\n';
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

*/ 

