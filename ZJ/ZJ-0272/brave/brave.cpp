#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N],sum[N],sam[N],n,q;
void solve1(){
	while(q--){
		int b,y,t;cin>>b>>y>>t;
		int l=lower_bound(x+1,x+n+1,y)-x-1;
		int r=lower_bound(x+1,x+n+1,y)-x;
		if(r>n){cout<<b<<" ";continue;}
		int d=1;
		while(t>0){
			if(d){
				if(r>n||x[r]-y>t)break;
				if(a[r]>b&&(l<1||a[l]>b))break;
				int p=r;t-=x[r]-y;
				if(a[r]<=b){
					while(p<=n&&a[p]-sum[p-1]<=b-sum[r-1]&&x[p]-x[r]<=t)p++;
					p--;
					t-=x[p+1]-x[r];b+=sum[p]-sum[r-1];
					r=p+1;
					if(r>n||x[p+1]-y>t)break;
					t-=x[p+1]-y;
				}else t-=x[r]-y;
			}else{
				if(l<1||y-x[l]>t)break;
				if(a[l]>b&&(r>n||a[r]>b))break;
				int p=l;t-=y-x[l];
				if(a[l]<=b){
					while(p>0&&a[p]-sam[p+1]<=b-sam[l+1]&&x[l]-x[p]<=t)p--;
					p++;
					t-=x[l]-x[p-1];b+=sam[p]-sam[l+1];
					l=p-1;
					if(l<1||y-x[p-1]>t)break;
					t-=y-x[p-1];
				}else t-=y-x[l];
			}
			if(t<0)break;
			d^=1;
		}
		cout<<b<<" ";
	}
}
int v[N];
void solve2(){
	for(int i=1;i<=n;i++)v[i]=max(v[i-1],a[i]-sum[i-1]);
	while(q--){
		int b,y,t;cin>>b>>y>>t;
		t-=x[1]-y;
		int i=upper_bound(v+1,v+n+1,b)-v;
		int j=upper_bound(x+1,x+n+1,x[1]+t)-x;
		int p=min(i,j);
		cout<<b+sum[p-1]<<" ";
	}
}
void solve3(){
	
}
bool st[N];
void solve4(){
	while(q--){
		int b,y,t;cin>>b>>y>>t;
		for(int i=1;i<=n;i++)st[i]=0;
		int d=1;
		while(t--){
			y+=d;
			int i=lower_bound(x+1,x+n+1,y)-x;
			if(x[i]==y&&!st[i]){
				if(a[i]>b)d*=-1;
				else b+=a[i],st[i]=1;
			}
		}
		cout<<b<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int sid,T;cin>>sid>>T;
	for(int j=1;j<=T;j++){
		cin>>n>>q;sam[n+1]=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int i=n;i;i--)sam[i]=sam[i+1]+a[i];
		if(sid==3)solve1();
		else if(sid<7)solve4();
		else if(sid>=15&&sid<=17)solve2();
		else if(sid>=18&&sid<=19)solve3();
		cout<<"\n";
	}
	return 0;
}