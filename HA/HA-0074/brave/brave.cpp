#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int c,T;
int n,q;
ll a[N],x[N];
ll sum[N];
ll f[N*8];
void build_tree(int rt,int l,int r){
	if(l==r){
		f[rt]=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build_tree(rt+rt,l,mid);
	build_tree(rt+rt+1,mid+1,r);
	f[rt]=max(f[rt+rt],f[rt+rt+1]);
}
int query(int rt,int l,int r,int ql,int qr,ll b,int z){
	if(f[rt]<=b)return 0;
	if(l==r){
		return l;
	}
	int mid=(l+r)>>1;
	if(z==1){
		int ans=0;
		if(mid>=ql&&f[rt+rt]>b)ans=query(rt+rt,l,mid,ql,qr,b,z);
		if(ans==0)ans=query(rt+rt+1,mid+1,r,ql,qr,b,z);
	}else{
		int ans=0;
		if(mid<qr&&f[rt+rt+1]>b)ans=query(rt+rt+1,mid+1,r,ql,qr,b,z);
		if(ans==0)ans=query(rt+rt,l,mid,ql,qr,b,z);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(f,0,sizeof(f));
		memset(sum,0,sizeof(sum));
		cin>>n>>q;
		n=n+2;
		a[1]=a[n]=1e18,x[1]=-1e18,x[n]=1e18;
		for(int i=2;i<n;i++)cin>>a[i];
		for(int i=2;i<n;i++)cin>>x[i];
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		build_tree(1,1,n);
		while(q--){
			ll b,y,t;
			cin>>b>>y>>t;
			int head=1;
			int now=lower_bound(x+1,x+n+1,y)-x;
			t=t-(x[now]-y);
			int lmin=now-1,rmax=now;
			//开区间 
			int failure=0;
			while(t>=0){
				if(a[now]>b){
					if(head==1){
						head=-1;
						t=t-(x[now]-x[lmin]);
						now=lmin;
					}
					else{
						head=1;
						t=t-(x[rmax]-x[now]);
						now=rmax;
					}
					failure++;
					if(failure==2)break;
				}else{
					failure=0;
					b+=a[now];
					if(head==1){
						int pos=query(1,1,n,now,n,b,1);
						if(x[now]+t<x[pos]){
							int des=upper_bound(x+1,x+n+1,x[now]+t)-x-1;
							t=-1;
							b=b+sum[des]-sum[now];
							now=des;
						}else{
							t=t-(x[pos]-x[now]);
							b=b+sum[pos-1]-sum[now];
							//注意这个区间，pos不能吃，now已经吃过了
							now=pos;
						}
						rmax=pos; 
					}else{
						int pos=query(1,1,n,1,now,b,-1);
						if(x[now]-t>x[pos]){
							int des=lower_bound(x+1,x+n+1,x[now]-t)-x;
							t=-1;
							b=b+sum[now-1]-sum[des-1];
							now=des;
						}else{
							t=t-(x[now]-x[pos]);
							b=b+(sum[now-1]-sum[pos]);
							now=pos;
						}
						lmin=now;
					}
				}
			}
			cout<<b;
			if(q!=0)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
