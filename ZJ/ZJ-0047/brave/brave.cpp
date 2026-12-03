#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int C,T,n,q,a[N],s[N],x[N],ans;

int lnkl[N],lnkr[N];
int stk[N],top;

inline int bs(int x){
	//descending. the last one st >x
	int l=1,r=top,mid,re=1e18;
	while(l<=r){
		mid=(l+r)/2;
		if(a[stk[mid]]>x) l=mid+1,re=stk[mid];
		else r=mid-1;
	}
	return re;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		s[0]=0;
		a[0]=a[n+1]=1e16;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		s[n+1]=s[n];
		x[0]=-1e16,x[n+1]=1e16;
		for(int i=1;i<=n;++i) cin>>x[i];

		lnkl[0]=lnkr[0]=0;
		lnkl[n+1]=lnkr[n+1]=n+1;
		top=0;
		stk[++top]=0;
		for(int i=1;i<=n;++i){
			while(a[stk[top]]<=a[i]) --top;
			lnkl[i]=bs(a[i]*2);
			stk[++top]=i;
		}
		top=0;
		stk[++top]=n+1;
		for(int i=n;i>=1;--i){
			while(a[stk[top]]<=a[i]) --top;
			lnkr[i]=bs(a[i]*2);
			stk[++top]=i;
		}
		// cout<<"lnkl: ";
		// for(int i=1;i<=n;++i) cout<<lnkl[i]<<' ';
		// cout<<'\n';
		// cout<<"lnkr: ";
		// for(int i=1;i<=n;++i) cout<<lnkr[i]<<' ';
		// cout<<'\n';

		while(q--){
			int b,y,r;//atk,pos,time
			cin>>b>>y>>r;

			int tt=lower_bound(x,x+1+n+1,y)-x;
			r-=x[tt]-y;
			int nowl=tt,nowr=tt-1,dir=1;
			ans=b;
			while(r>=0){
				if(a[nowl-1]>ans&&a[nowr+1]>ans) break;
				if(dir==1){
					if(ans<a[nowr+1]){
						dir=-dir;
						r-=x[nowr+1]-x[nowl-1];
					}else{
						if(r>=x[lnkr[nowr+1]]-x[nowr+1]){
							r-=x[lnkr[nowr+1]]-x[nowr+1];
							nowr=lnkr[nowr+1]-1;
						}else{
							int tmpx=x[nowr+1]+r;
							int tt=upper_bound(x,x+1+n+1,tmpx)-x;
							r-=x[tt]-x[nowr+1];
							nowr=tt-1;
						}
					}
				}else if(dir==-1){
					// cout<<nowl<<' '<<lnkl[nowl]<<"----";
					if(ans<a[nowl-1]){//cout<<"A";
						dir=-dir;
						r-=x[nowr+1]-x[nowl-1];
					}else{
						if(r>=x[nowl-1]-x[lnkl[nowl-1]]){//cout<<"B";
							r-=x[nowl-1]-x[lnkl[nowl-1]];
							nowl=lnkl[nowl-1]+1;
						}else{//cout<<"C";
							int tmpx=x[nowl-1]-r;
							int tt=lower_bound(x,x+1+n+1,tmpx)-x-1;
							r-=x[nowl-1]-x[tt];
							nowl=tt+1;
						}
					}
				}else cerr<<"lx2009 /ll\n";
				// cout<<nowl<<' '<<nowr<<' '<<dir<<' '<<r<<'\n';
				ans=b+s[nowr]-s[nowl-1];
			}
			cout<<ans;
			if(q!=0) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
g++ ./brave.cpp -o ./brave -O2 -std=c++14 -Wall -Wextra
./brave && diff ./brave.out ./brave1.ans
*/