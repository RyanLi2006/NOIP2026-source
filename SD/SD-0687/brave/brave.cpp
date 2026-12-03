#include<bits/stdc++.h>
using namespace std;
#define int long long
#define x first
#define y second
const int N=5e5+10,INF=1e18+10;
int f[N][20];
int g[N][20];
int lg[N];
int c,t;
int n,q;
int pos[N];
int ans;
int s[N];
pair<int,int>a[N];
int get(int l,int r){
	int len=lg[r-l+1];
	return max(f[l][len],f[r-(1<<len)+1][len]);
}
int getg(int l,int r){
	int len=lg[r-l+1];
	return max(g[l][len],g[r-(1<<len)+1][len]);
}
int lal,lar;
inline void findr(int y,int st,int R);
inline void findl(int y,int st,int R){
//	cout<<st<<endl;
	int r=st,l=1,p=st+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(getg(mid,st)+s[n]-s[st]<=ans){
			r=mid-1;
			p=mid;
		}
		else{
			l=mid+1;
		}
	}
	if(p==1||y-a[p-1].x>R){
		int dd=lower_bound(pos+1,pos+n+1,y-R)-pos;
		if(dd<=st)ans+=s[st]-s[dd-1];
		return;
	}
	if((y-a[p-1].x)*2>=R||st==1){
		ans+=s[st]-s[p-1];
		return;
	}
	if(lal!=-1&&lal==p){
		return;
	}
	lal=p;
	ans+=s[st]-s[p-1];
	int nxt_st=lar+1;
	findr(y,nxt_st,R-(y-a[p-1].x)*2);
}
inline void findr(int y,int st,int R){
//	cout<<st<<endl;
	int l=st,r=n,p=st-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(get(st,mid)+s[st-1]<=ans){
			l=mid+1;
			p=mid;
		}
		else{
			r=mid-1;
		}
	}
	if(p==n||a[p+1].x-y>R){
		int dd=upper_bound(pos+1,pos+n+1,y+R)-pos-1;
		if(dd>=st)ans+=s[dd]-s[st-1];
		return;
	}
	if((a[p+1].x-y)*2>=R||st==1){
		ans+=s[p]-s[st-1];
		return;
	}
	if(lar!=-1&&lar==p){
		return;
	}
	lar=p;
	int nxt_st=lal-1;
	ans+=s[p]-s[st-1];
	if(lal==-1){
		nxt_st=st-1;
	}
	findl(y,nxt_st,R-(a[p+1].x-y)*2);
}
void solve(int y,int R){
	if(y>a[n].x){
		return;
	}
	lal=lar=-1;
	int st=lower_bound(pos+1,pos+n+1,y)-pos;
	findr(y,st,R);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	lg[1]=0;
	for(int i=2;i<=500000;i++){
		lg[i]=lg[(i>>1)]+1;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].y;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			pos[i]=a[i].x;
			f[i][0]=a[i].y-s[i-1];
			s[i]=s[i-1]+a[i].y;
		}
		for(int i=n;i>=1;i--){
			g[i][0]=a[i].y-(s[n]-s[i]);
		}
		for(int i=1;i<=lg[n];i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
				g[j][i]=max(g[j][i-1],g[j+(1<<(i-1))][i-1]);
			}
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			ans=b;
			solve(y,r); 
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
