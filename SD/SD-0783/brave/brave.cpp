#include<bits/stdc++.h>
#define int long long
using namespace std;
const int RP=1e18+7,N=6e5+7;
int C,T,n,q,a[N],x[N],s[N],st1[N][30],st2[N][30],loglen[N];
int ask1(int l,int r){
	if(l>r) return -RP;
	int logl=loglen[r-l+1];
	return max(st1[l][logl],st1[r-(1ll<<logl)+1][logl]);
}
int ask2(int l,int r){
	if(l>r) return -RP;
	int logl=loglen[r-l+1];
	return max(st2[l][logl],st2[r-(1ll<<logl)+1][logl]);
}
int walkr(int &b,int y,int &t,int &p){
	int l=y,r=n,ans=y;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]-p<=t && ask1(y+1,mid)<=b-s[y]) l=mid+1,ans=mid;
		else r=mid-1;
	}
	b+=s[ans]-s[y];
	t-=x[ans+1]-p;
	p=x[ans+1];
	return ans;
}
int walkl(int &b,int y,int &t,int &p){
	int l=1,r=y,ans=y;
	while(l<=r){
		int mid=(l+r)>>1;
		if(p-x[mid]<=t && ask2(mid,y-1)<=b+s[y-1]) r=mid-1,ans=mid;
		else l=mid+1;
	}
	b+=s[y-1]-s[ans-1];
	t-=p-x[ans-1];
	p=x[ans-1]; 
	return ans;
}
signed main(){
	//freopen("recall.in","r",stdin);
	//freopen("recall.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
 	cin.tie(0);
	cin>>C>>T;
	for(int t=1;(1ll<<t)<N;t++) loglen[1ll<<t]=t;
	for(int i=1;i<N;i++)
		if(!loglen[i]) loglen[i]=loglen[i-1];
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			st1[i][0]=a[i]-s[i-1];
			st2[i][0]=a[i]+s[i];
		}
		for(int t=1;(1ll<<t)<=n;t++)
			for(int i=1;i+(1ll<<t)-1<=n;i++)
				st1[i][t]=max(st1[i][t-1],st1[i+(1ll<<(t-1))][t-1]),
				st2[i][t]=max(st2[i][t-1],st2[i+(1ll<<(t-1))][t-1]);
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-RP,x[n+1]=RP;
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int nowl=lower_bound(x+1,x+n+1,y)-x;
			int nowr=nowl-1;
			int cntl=0,cntr=0;
			while(1){
				int getr=walkr(b,nowr,t,y);
//				cout<<"# "<<nowl<<' '<<nowr<<' '<<b<<' '<<y<<' '<<t<<'\n';
				if(t<=0) break;
				if(getr==nowr){
					if(cntr) break;
					else cntr=1;
				}
				nowr=getr;
				int getl=walkl(b,nowl,t,y);
//				cout<<"& "<<nowl<<' '<<nowr<<' '<<b<<' '<<y<<' '<<t<<'\n';
				if(t<=0) break;
				if(getl==nowl){
					if(cntl) break;
					else cntl=1;
				}
				nowl=getl;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
