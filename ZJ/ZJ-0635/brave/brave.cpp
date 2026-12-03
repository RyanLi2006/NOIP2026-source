#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define ff first
#define ss second
using namespace std;
const int N=5e5+10;
int read(){
	int x=0,t=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')t=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x*t;
}
int n,Q,b,y,r;
pii a[N];
int p[N];
int q[N];
int z[N],top;
pii mp[N][2];
int find(int x){
	int l=1,r=n,ans=-1;
	while(l<r){
		int mid=l+(r-l)/2;
		if(a[mid].ff<=x){
			l=mid+1;
			ans=mid;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
void solve(){
	ll x;
	int L=find(b),R=-1,now;
	x=y;
	r-=a[L].ff-b;
	now=L;
	bool bb=1;
	while(bb&&r>=0){
		while(bb&&r>=0&&x>=mp[now][0].ss){
			x-=mp[now][0].ss;
			r-=a[now].ff;
			now=mp[now][0].ff;
			if(now==n+1)bb=0;break;
			r+=a[now].ff;
		}
		R=now-1;
		r-=a[now].ff+a[L-1].ff;
		x+=p[R]-p[L-1];
		now=L;
		if(!bb)break;
		while(bb&&r>=0&&x>=mp[now][1].ss){
			x-=mp[now][1].ss;
			r+=a[now].ff;
			now=mp[now][0].ff;
			if(now==0)bb=0;break;
			r-=a[now].ff;
		}
		L=now+1;
		r-=a[R+1].ff-a[now].ff;
		x+=q[L]-q[R+1];
		now=R;
		if(!bb)break;
	}
	printf("%lld ",x);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C=read(),T=read();
	while(T--){
		n=read();Q=read();
		for(int i=1;i<=n;i++)a[i].ss=read();
		for(int i=1;i<=n;i++)a[i].ff=read();
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)p[i]=p[i-1]+a[i].ss;
		for(int i=n;i>=1;i--)q[i]=q[i+1]+a[i].ss;
//		int last=1;
//		for(int i=2;i<=n;i++){
//			if(a[i].ss>p[i-1]){
//				mp[last][0]={i,a[i].ss-p[i-1]};
//				last=i;
//			}
//		}
//		mp[last][0]={n+1,1e9};
//		last=n;
//		for(int i=n-1;i>=1;i--){
//			if(a[i].ss>q[i+1]){
//				mp[last][1]={i,a[i].ss-q[i-1]};
//				last=i;
//			}
//		}
//		mp[last][1]={0,1e9};
		top=0;
		for(int i=1;i<=n;i++){
			int l=1,r=top,ans=0;
			while(l<r){
				int mid=l+(r-l)/2;
				if(a[i].ss>p[i-1]-p[z[mid]-1]){
					l=mid+1;
					ans=mid;
				}else{
					r=mid-1;
				}
			}
			if(ans==top){
				z[++top]=i;continue;
			}
			z[ans+1]=i;
			mp[z[ans]][0]={z[ans+1],a[z[ans+1]].ss-p[z[ans+1]-1]+p[z[ans]-1]};
		}
		top=0;
		for(int i=n;i>=1;i--){
			int l=1,r=top,ans=0;
			while(l<r){
				int mid=l+(r-l)/2;
				if(a[i].ss>-q[i+1]+q[z[mid]+1]){
					l=mid+1;
					ans=mid;
				}else{
					r=mid-1;
				}
			}
			if(ans==top){
				z[++top]=i;continue;
			}
			z[ans+1]=i;
			mp[z[ans]][1]={z[ans+1],a[z[ans+1]].ss+q[z[ans+1]+1]-q[z[ans]+1]};
		}
		while(Q--){
			b=read();y=read();r=read();
			solve();
		}
		printf("\n");
	}
	return 0;
}