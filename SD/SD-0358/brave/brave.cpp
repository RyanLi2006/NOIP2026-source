#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10,M=998244353;

struct node{
	int a,x;
}a[N];

int c,t,n,m,b,y,r,d[N],ch[N],dd[N],ddd[N];
int iq,q[N],ih,h[N];

int nb(){
	cin>>b>>y>>r;
	iq=ih=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<y)h[++ih]=i;
	}
	for(int i=n;i>=1;i--){
		if(a[i].x>y)q[++iq]=i;
	}
	int f=1;
	while(r){
		if(f==1&&iq==0)return b;
		if(f==-1&&ih==0)return b;
		if(iq&&ih&&a[q[iq]].a>b&&a[h[ih]].a>b)return b;
		if(f==1){
			if(a[q[iq]].a>b){
				if(r<llabs(a[q[iq]].x-y)*2)return b;
				r-=llabs(a[q[iq]].x-y)*2;
				f=-1;
			}
			else{
				if(r<llabs(a[q[iq]].x-y))return b;
				r-=llabs(a[q[iq]].x-y);
				y=a[q[iq]].x;
				b+=a[q[iq]].a;
				iq--;
			}
		}
		else{
			if(a[h[ih]].a>b){
				if(r<llabs(a[h[ih]].x-y)*2)return b;
				r-=llabs(a[h[ih]].x-y)*2;
				f=1;
			}
			else{
				if(r<llabs(a[h[ih]].x-y))return b;
				r-=llabs(a[h[ih]].x-y);
				y=a[h[ih]].x;
				b+=a[h[ih]].a;
				ih--;
			}
		}
//		cout<<ih<<" "<<iq<<" "<<r<<" "<<b<<" "<<a[q[iq]].a<<" "<<a[h[ih]].a<<" "<<f<<"\n";
	}
	return b;
}
bool cmp(node A,node B){
	return A.x<B.x;
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
	}
	if(c>=15&&c<=17){
		for(int i=1;i<=n;i++){
			d[i]=a[i].x;
		}
		dd[0]=0;
		ddd[0]=0;
//		int sum=0;
		for(int i=1;i<=n;i++){
			if(i>1)ch[i]=max(0ll,a[i].a-ddd[i-1]-a[1].a);
			else ch[i]=a[i].a;
//			sum+=a[i].x;
			dd[i]=dd[i-1]+ch[i];
//			cout<<dd[i]<<'\n';
			ddd[i]=ddd[i-1]+a[i].a;
		}
		while(m--){
			cin>>b>>y>>r;
			int x=upper_bound(d+1,d+n+1,r+y)-d-1;
			int yy=upper_bound(dd+1,dd+n+1,b)-dd-1;
//			cout<<x<<" "<<yy<<'\n';
			x=min(x,yy);
			cout<<ddd[x]+b;
			if(m)cout<<' ';
			else cout<<'\n';
		}
		return ;
	}
	
	while(m--){
		cout<<nb();
		if(m)cout<<" ";
		else cout<<'\n';
	}
	return ;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}

