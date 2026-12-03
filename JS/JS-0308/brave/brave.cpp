#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,dx,w;
bool flag;
int a[1000005];
int p[1000005];
int x[1000005];
int lst[1000005];
int qzh[1000005];
int need[1000005];
int turn(int y){
	int l=0,r=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>y)r=mid-1;
		else l=mid+1;
	}
	return l;
}
int ef(int b,int y,int r){
	int l=1,rr=n;
	while(l<=rr){
		//1cout<<l<<' '<<rr<<' '<<endl;
		int mid=(l+rr)/2;
		if(b>=need[mid]&&r>=x[mid]-y) l=mid+1;
		else rr=mid-1;
	}
	return b+qzh[l-1];
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		need[0]=0;
		for(int i=1;i<=n;i++) cin>>p[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) qzh[i]=qzh[i-1]+p[i];
		for(int i=1;i<=n;i++) need[i]=max(need[i-1],p[i]-qzh[i-1]);
		//cout<<"need:";for(int i=1;i<=n;i++) cout<<need[i]<<' ';cout<<endl;
		a[0]=a[n+1]=INT_MAX;
		x[0]=-10000000000000000;
		x[n+1]=10000000000000000;
		while(q--){
			flag=1;
			dx=1;
			for(int i=0;i<=n+1;i++) lst[i]=-1;
			for(int i=1;i<=n;i++) a[i]=p[i];
			cin>>b>>y>>r;
			//if(y<x[1]){
			if(y<x[1]&&n>=2001){
				cout<<ef(b,y,r)<<' ';
				continue;
			}
			w=turn(y)-1;
			while(1){
				if(w<=1&&dx==-1) break;
				if(w>=n&&dx==1) break;
				if(flag==1){
					if(r<abs(y-x[w+dx]) ) break;
					r-=abs(y-x[w+dx]);
					flag=0;
				}
				else{
					if(r<abs(x[w]-x[w+dx])) break;
					r-=abs(x[w]-x[w+dx]);
				}
				w+=dx;
				if(b>=a[w]) b+=a[w],a[w]=0;
				else{
					if(lst[w]==a[w]) break;
					dx=-dx;
					lst[w]=a[w];
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
