#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN = 500005;
ll c,t,n,q,bb,yy,rr;
ll x[MAXN],a[MAXN];
ll devide(ll l,ll r,ll dq){
	if(l>=r){
		return l;
	}
	ll mid=(l+r)/2;
	if(x[mid]<dq){
		return devide(mid+1,r,dq);
	}
	else{
		return devide(l,mid,dq);
	}
}
ll work(ll b,ll y,ll r){
	if(y>x[n])return b;
	ll rpos=devide(1,n,y);
	ll lpos=rpos-1;
	bool dir=1;
	for(int i=1;i<=n;i++){
		if(b<a[rpos]&&b<a[lpos])return b;
		if((dir&&rpos==n+1)||((!dir)&&lpos==0))return b;
		if(dir){
			if(r<x[rpos]-y){
				return b;
			}
			r-=x[rpos]-y;
			y=x[rpos];
			if(b>=a[rpos]){
				b+=a[rpos];
				rpos++;
				if(rpos==n+1)return b;
			}
			else{
				dir^=1;
			}
		}
		else{
			if(r<y-x[lpos]){
				return b;
			}
			r-=y-x[lpos];
			y=x[lpos];
			if(b>=a[lpos]){
				b+=a[lpos];
				lpos--;
				if(lpos==0)return b;
			}
			else{
				dir^=1;
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>bb>>yy>>rr;
			cout<<work(bb,yy,rr)<<' ';
		}
		cout<<endl;
	}
	return 0;
} 
