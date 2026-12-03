#include<bits/stdc++.h>
#define int long long
#define pr pair<int,int>
#define tr tuple<int,int,int>
#define fi first
#define se second
using namespace std;
const int N=600005,M=25,K=20;
int c,t,n,q,a[N],x[N],sums[N],sumt[N],st1[M][N],st2[M][N],l2[N];
inline int query1(int l,int r){
	if(l>r)return 0xc0c0c0c0c0c0c0c0;
	int len=l2[r-l+1];
	return max(st1[len][l],st1[len][r-(1ll<<len)+1]);
}
inline int query2(int l,int r){
	if(l>r)return 0xc0c0c0c0c0c0c0c0;
	int len=l2[r-l+1];
	return max(st2[len][l],st2[len][r-(1ll<<len)+1]);
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	a[n+1]=a[0]=0;
	for(int i=1;i<=n+1;i++)sums[i]=sums[i-1]+a[i];
	sumt[n+1]=0;
	for(int i=n;i>=0;--i)sumt[i]=sumt[i+1]+a[i];
	for(int i=1;i<=n;i++)st1[0][i]=a[i]-sums[i-1];
	for(int i=1;i<=n;i++)st2[0][i]=a[i]-sumt[i+1];
	for(int i=1;i<=l2[n];i++){
		for(int j=1;j+(1ll<<i)-1<=n;j++){
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1ll<<i-1)]);
		}
	}
	for(int i=1;i<=l2[n];i++){
		for(int j=1;j+(1ll<<i)-1<=n;j++){
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1ll<<i-1)]);
		}
	}
	x[0]=0xc0c0c0c0c0c0c0c0;
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	if(c>=15&&c<=17){
		while(q--){
			int b,y,z;
			cin>>b>>y>>z;
			int l=1,r=n,ans=n+1;
			while(l<=r){
				int mid=l+r>>1;
				if(query1(1,mid)>b)ans=mid,r=mid-1;
				else l=mid+1;
			}
			if(x[ans]-y>z){
				int u=upper_bound(x+1,x+n+1,y+z)-x-1;
				cout<<b+sums[u]<<' ';
			}else{
				cout<<b+sums[ans-1]<<' ';
			}
		}
		cout<<'\n';
		return;
	}
	while(q--){
		int b,y,z;
		cin>>b>>y>>z;
		int tb=b;
		int w=lower_bound(x+1,x+n+1,y)-x;
		if(w==n+1||x[w]-y>z||(b<a[w]&&(w==1||b<a[w-1]||x[w]-y+x[w]-x[w-1]>z))){
			cout<<b<<' ';
			continue;
		}
		bool f=0;
		if(b<a[w]){
			z-=x[w]-y+x[w]-x[w-1];
			--w;
			f=1;
		}else{
			z-=x[w]-y;
		}
		b+=a[w];
		int lf=w,rg=w,pos=w,cnt=z,res=-1;
		while(cnt>0&&(lf!=1||rg!=n)){
			int newlf=lf,newrg=rg;
			if(!f){
				if(rg!=n){
					int l=rg+1,r=n,ans=n+1;
					while(l<=r){
						int mid=l+r>>1;
						if(query1(rg+1,mid)>b-sums[rg])ans=mid,r=mid-1;
						else l=mid+1;
					}
					if(cnt<x[ans]-x[pos]){
						int u=upper_bound(x+1,x+n+1,x[pos]+cnt)-x-1;
						res=sums[max(rg,u)]-sums[lf-1]+tb;
						break;
					}
					newrg=max(newrg,ans-1);
					cnt-=x[ans]-x[pos];
					pos=ans;
				}else{
					b=sums[rg]-sums[lf-1]+tb;
					break;
				}
				lf=newlf;
				rg=newrg;
				b=sums[rg]-sums[lf-1]+tb;
				if(lf!=1){
					int l=1,r=lf-1,ans=0;
					while(l<=r){
						int mid=l+r>>1;
						if(query2(mid,lf-1)>b-sumt[lf])ans=mid,l=mid+1;
						else r=mid-1;
					}
					if(cnt<x[pos]-x[ans]){
						int u=lower_bound(x+1,x+n+1,x[pos]-cnt)-x;
						res=sums[rg]-sums[min(lf,u)-1]+tb;
						break;
					}
					newlf=min(newlf,ans+1);
					cnt-=x[pos]-x[ans];
					pos=ans;
				}else{
					b=sums[rg]-sums[lf-1]+tb;
					break;
				}
			}else{
				if(lf!=1){
					int l=1,r=lf-1,ans=0;
					while(l<=r){
						int mid=l+r>>1;
						if(query2(mid,lf-1)>b-sumt[lf])ans=mid,l=mid+1;
						else r=mid-1;
					}
					if(cnt<x[pos]-x[ans]){
						int u=lower_bound(x+1,x+n+1,x[pos]-cnt)-x;
						res=sums[rg]-sums[min(lf,u)-1]+tb;
						break;
					}
					newlf=min(newlf,ans+1);
					cnt-=x[pos]-x[ans];
					pos=ans;
				}else{
					b=sums[rg]-sums[lf-1]+tb;
					break;
				}
				lf=newlf;
				rg=newrg;
				b=sums[rg]-sums[lf-1]+tb;
				if(rg!=n){
					int l=rg+1,r=n,ans=n+1;
					while(l<=r){
						int mid=l+r>>1;
						if(query1(rg+1,mid)>b-sums[rg])ans=mid,r=mid-1;
						else l=mid+1;
					}
					if(cnt<x[ans]-x[pos]){
						int u=upper_bound(x+1,x+n+1,x[pos]+cnt)-x-1;
						res=sums[max(rg,u)]-sums[lf-1]+tb;
						break;
					}
					newrg=max(newrg,ans-1);
					cnt-=x[ans]-x[pos];
					pos=ans;
				}else{
					b=sums[rg]-sums[lf-1]+tb;
					break;
				}
			}
			if(newlf==lf&&newrg==rg)break;
			lf=newlf;
			rg=newrg;
			b=sums[rg]-sums[lf-1]+tb;
		}
		if(!~res)res=b;
		cout<<res<<' ';
	}
	cout<<'\n';
}
signed main(){
#ifndef XYZ
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	for(int i=2;i<=600000;i++)l2[i]=l2[i>>1]+1;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

