#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,t,n,q,a[N],x[N],b[N],y[N],r[N],vis[N],bo=1,nee[N],ma[N],sum[N];
void solve_simple(int b,int y,int r){
	int left=n,right=n+1,tur=1;
	for(int i=1;i<=n;i++){
		if(y<x[i]){
			left=i-1,right=i;
			break;
		}
	}
	while(r){
		int nxt;
		if(tur)nxt=right;
		else nxt=left;
		if(nxt==0||nxt==n+1)break;
		if(r<abs(y-x[nxt]))break;
		r-=abs(y-x[nxt]);
		y=x[nxt];
		if(b>=a[nxt]){
			b+=a[nxt];
			if(tur)right++;
			else left--;
		}else{
			if(vis[nxt])break;
			tur^=1;
			vis[nxt]=1;
		}
	}
	cout<<b;
	for(int i=1;i<=n;i++)vis[i]=0;
}
void solve_C(int b,int y,int r){
	int left=0,right=n,mid;
	x[0]=y;
	while(left<right){
		mid=left+right+1>>1;
		if(b>=ma[mid]&&x[mid]-y<=r)left=mid;
		else right=mid-1;
	}
	cout<<b+sum[right];
	x[0]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int tt=1;tt<=t;tt++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			if(y[i]>x[1])bo=0;
		}
		if(bo){
			for(int i=1;i<=n;i++){
				nee[i]=a[i]-sum[i-1];
				ma[i]=max(ma[i-1],nee[i]);
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=1;i<=q;i++){
				solve_C(b[i],y[i],r[i]);
				if(i!=q)cout<<" ";
			}
			if(tt!=t)cout<<endl;
		}
		else{
			for(int i=1;i<=q;i++){
				solve_simple(b[i],y[i],r[i]);
				if(i!=q)cout<<" ";
			}
			if(tt!=t)cout<<endl;
		}
		bo=1;
	}
	return 0;
} 
