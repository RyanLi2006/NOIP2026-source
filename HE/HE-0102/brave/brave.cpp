#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long
int c,t,n,q,a[N],x[N],b,y,r,sum[N],ans[N],idx;
struct Z{
	int b,y,r,i;
}q2[N];
bool c1(Z x,Z y){return x.b<y.b;}
bool c2(Z x,Z y){return x.r<y.r;}
int hf1(int d){
	int l=1,r=n,res=n+1;
	while(l<=r){
		int m=l+r >>1;
		if(x[m]>d) res=m,r=m-1;
		else l=m+1;
	}
	return res;
}
int hf2(int d){
	int l=1,r=n,res=0;
	while(l<=r){
		int m=l+r >>1;
		if(x[m]<d) res=m,l=m+1;
		else r=m-1;
	}
	return res;
}
void sol(){
	int p1=hf1(y),p2=hf2(y);
	if(a[p1]>b&&a[p2]>b){
		cout<<b<<' ';
		return; 
	}
	bool f=1;//Õý
	int nw=y;
	while(r>0){
		int ps;
		if(f) ps=hf1(nw);
		else ps=hf2(nw);
		r-=abs(x[ps]-nw);
		if(r<0) break;
		if(a[ps]<=b) b+=a[ps],nw=x[ps];
		else f=!f;
	} 
	cout<<b<<' ';
}
void sol2(){
	sort(q2+1,q2+idx+1,c1);
	int ps=0;
	for(int i=1;i<=idx;i++){
		while(sum[ps]+q2[i].b>=a[ps+1]&&ps<n) ps++;
		ans[q2[i].i]=sum[ps]+q2[i].b;
	}
	sort(q2+1,q2+idx+1,c2);
	ps=0;
	for(int i=1;i<=idx;i++){
		while(q2[i].r>=x[ps+1]-max(q2[i].y,x[ps])&&ps<n)
			ps++,q2[i].r-=x[ps+1]-max(q2[i].y,x[ps]);
		ans[q2[i].i]=min(ans[q2[i].i],sum[ps]+q2[i].b);
	}
	for(int i=1;i<=idx;i++) cout<<ans[i]<<' ';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		idx=0;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-1e18,x[n+1]=1e18;
		while(q--){
			cin>>b>>y>>r;
			if(15<=c&&c<=17) q2[++idx]={b,y,r,idx};
			else sol();
		}
		if(15<=c&&c<=17) sol2();
		cout<<'\n';
	}
} 
