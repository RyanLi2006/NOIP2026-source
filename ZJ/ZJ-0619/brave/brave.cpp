#include <bits/stdc++.h>
using namespace std;
long long read(){
	long long nov=1,dat=0;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			nov=-1;
			c=getchar();
		}
	}
	while(c>='0'&&c<='9'){
		dat=(dat<<1)+(dat<<3)+(c&15);
		c=getchar();
	}
	return nov*dat;
}
bool flag=1;
long long n,q,c,t;
long long a[500005],x[500005],b,y,r;
long long lowe(long long l,long long r,long long id){
	if(id>x[r]) return n+1;
	if(l==r) return r;
	long long mid=(l+r)/2;
	if(x[mid]<id) return lowe(mid+1,r,id);
	else return lowe(l,mid,id);
}
long long upp(long long l,long long r,long long id){
	if(id<x[l]) return 0;
	if(l==r) return l;
	long long mid=(l+r+1)/2;
	if(x[mid]>id) return upp(l,mid-1,id);
	else return upp(mid,r,id);
}
void solve1(long long b,long long y,long long r){
	int i=1;
	for(i=1;i<=n;i++){
		if(r<x[i]-y || b<a[i] ){
			cout<<b<<" ";
			break;
		}
		r-=x[i]-y;
		y=x[i];
		b+=a[i];
	}
	if(i==n+1)cout<<b<<" ";
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=q;i++){
		flag=1;
		b=read(),y=read(),r=read();
		if(y<x[1]){
			flag=0;
			solve1(b,y,r);
			continue;
		} 
		int fx=1;
		if(fx==1 && y>x[n]){
			cout<<b<<" ";
			continue;
		}
		if(fx==-1 && y<x[1]){
			cout<<b<<" ";
			continue;
		}
		//cout<<upp(1,n,y);
		while(r){
			long long id;
			if(fx>0) id=lowe(1,n,y);
			else id=upp(1,n,y);
			if(id>n||id==0){
				cout<<b<<" ";
		    	break;
			}
			if(x[id]==y) id+=fx;
			if(id==0 || id>n){
				cout<<b<<" ";
		    	break;
			}
			if(r<abs(x[id]-y)){
				cout<<b<<" ";
				break;
			}
			r-=abs(x[id]-y);
			y=x[id];
			if(b>=a[id]){
				b+=a[id];
			}else{
				if(flag==0){
					cout<<b<<" ";
					break;
				}
				if(fx==-1){
					cout<<b<<" ";
					break;
				}
				fx=-1;
			}
		}
		if(r==0) cout<<b<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
}
