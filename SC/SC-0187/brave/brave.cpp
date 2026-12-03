#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,T,n,q,a[N],x[N],mmx=0,s[N];
int getnxt(int b,int y,int r,bool dir){//0 left,1 right
	if(dir){
//		if(y>=x[n])return -1;
		int nxt=upper_bound(x+1,x+1+n,y)-x;
//		if(x[nxt]-y>r)return -1;
//		else return nxt;
		return nxt;
	}
	else{
//		if(y<=x[1])return -1;
		int nxt=lower_bound(x+1,x+1+n,y)-x-1;
//		if(y-x[nxt]>r)return -1;
//		else return nxt;
		return nxt;
	}
}
int fight(int b,int y,int r){
	bool dir=1;
	int R=getnxt(b,y,r,1),L=getnxt(b,y,r,0);//not failed
//	cout<<L<<" "<<R<<"\n";
	int lm=0,rm=0;
	if(L>0)lm=a[L];
	if(R<n)rm=a[R];
	while(1){
		if(b>=mmx){
//			cout<<b<<"\n";
			if(dir){
				if(R>n)break;
				if(x[R]-y>r)break;
				int to=upper_bound(x+1,x+1+n,r+y)-1-x;
				b+=s[to]-s[R-1];
				break;
			}
			else{
				if(L<1)break;
				if(y-x[L]>r)break;
				int to=lower_bound(x+1,x+1+n,y-r)-x;
				b+=s[L]-s[to-1];
				break;
			}
		}
		if(dir){
			if(R>n)break;
			if(x[R]-y>r)break;
			else if(a[R]>b){
				r-=x[R]-y,y=x[R];
				dir^=1;
				rm=a[R];
				if(b<lm)break;
			}
			else{
				r-=x[R]-y,y=x[R],b+=a[R];
				++R;
			}
		}
		else{
			if(L<1)break;
			if(y-x[L]>r)break;
			else if(a[L]>b){
				r-=y-x[L],y=x[L];
				dir^=1;
				lm=a[L];
				if(b<rm)break;
			}
			else{
				r-=y-x[L],y=x[L],b+=a[L];
				--L;
			}
		}
	}
	return b;
}
void solve(){
	cin>>n>>q;
	mmx=0;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		mmx=max(mmx,a[i]);
	}
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}
	for(int ct=1;ct<=q;++ct){
		int b,y,r;cin>>b>>y>>r;
//		cout<<ct<<"\n";
		cout<<fight(b,y,r)<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}