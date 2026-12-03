#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,MAX=0x3f3f3f3f3f3f3f3f,M=5e5;
int a[N],x[N],sum[N],n,llg[N],st1[N][22],st2[N][22];
int ask1(int l,int r){
	int h=llg[r-l+1];
	int ans=max(st1[l][h],st1[r-(1<<h)+1][h]);
	return ans;
}
int ask2(int l,int r){
	int h=llg[r-l+1];
	int ans=max(st2[l][h],st2[r-(1<<h)+1][h]);
	return ans;
}
int query(int l,int r,int p,int s,int d,bool flag){
	int res=d,l1,r1,mid;
	if(l!=0&&r!=n+1){
		if(a[l]>s&&a[r]>s)return s;
	}
	//cout<<l<<" "<<r<<" "<<p<<" "<<s<<" "<<d<<" "<<flag<<"\n";
	if(flag==1){
		d-=x[r]-p;
		p=x[r];
		if(r==n+1||d<0)return s;
		l1=r,r1=n+1;
		while(l1<r1){
			mid=(l1+r1)/2;
			if(d>=x[mid]-p&&s-sum[r-1]>=ask1(r,mid)){
				//cout<<mid<<"yes\n";
				l1=mid+1;
			}else{
				//cout<<mid<<" "<<d<<" "<<x[mid]-p<<" "<<s-sum[r-1]<<" "<<ask1(r,mid)<<"no\n";
				r1=mid;
			}
		}
		s+=sum[l1-1]-sum[r-1];
		d-=x[l1]-p;
		r=l1;
		if(r==n+1||d<0)return s;
		return query(l,r,x[l1],s,d,0);
	}else{
		d-=p-x[l];
		p=x[l];
		if(l==0||d<0)return s;
		l1=0,r1=l;
		while(l1<r1){
			mid=(l1+r1+1)/2;
			if(d>=p-x[mid]&&s+sum[l]>=ask2(mid,l)){
				r1=mid-1;
			}else{
				l1=mid;
			}
		}
		s+=sum[l]-sum[l1];
		d-=p-x[l1];
		l=l1;
		if(l==0||d<0)return s;
		return query(l,r,x[l1],s,d,1);
	}
}
void solve(){
	int q,b,y,r,p;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		st1[i][0]=a[i]-sum[i-1];
		st2[i][0]=a[i]+sum[i];
	}
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n;j++){
			if(j+(1<<i)-1<=n){
				st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
				st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
			}
		}
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		cin>>b>>y>>r;
		p=upper_bound(x+1,x+n+1,y)-x;
		cout<<query(p-1,p,y,b,r,1)<<" ";
	}
	cout<<"\n";
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=M;i++){
		llg[i]=llg[i/2]+1;
	}
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}