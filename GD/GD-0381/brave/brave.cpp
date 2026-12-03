#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5,inf=LONG_LONG_MAX/3;
int n,Q,cid;
struct wyw{int a,x;}p[N+5];
int st[N+5][25],q[N+5],h[N+5],lgn[N+5];
int find_l(int x){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2+1;
		if(p[mid].x<=x) l=mid;
		else r=mid-1;
	}
	if(p[l].x>x) return 0;
	return l;
}
int find_r(int x){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(p[mid].x>=x) r=mid;
		else l=mid+1;
	}
	if(p[l].x<x) return n+1;
	return l;
}
int get_max(int l,int r){
	int s=lgn[r-l+1];
	return max(st[l][s],st[r-(1<<s)+1][s]);
}
//int get_max2(int l,int r){
//	int s=lgn[r-l+1];
//	return max(st2[l][s],st2[r-(1<<s)+1][s]);
//}
int maxa=0;
int Sol(int y,int b,int len){
	int L=find_l(y),R=find_r(y);
	if(b>maxa){
		int l=R-1,r=n;
		while(l<r){
			int mid=(l+r)/2+1;
			if(p[mid].x-y<=len) l=mid;
			else r=mid-1;
		}
		return q[l]-q[R-1]+b;
	}
	if(L<1){
		int l=1,r=n;
		while(l<r){
			int mid=(l+r)/2+1;
			int s=lgn[mid];
			if(get_max(1,mid)<=b&&p[mid].x-y<=len) l=mid;
			else r=mid-1;
		}
		int s=lgn[l];
		int res=b;
		if(get_max(1,l)<=b&&p[l].x-y<=len) res=q[l]+b;
//		if(res==39){
//			for(int i=1;i<=n;i++){
//				cerr<<p[i].x<<' '<<p[i].a<<'\n';
//			}
//			cerr<<y<<' '<<b<<' '<<len<<'\n';
//			cerr<<'\n';
////			res=39;
////			cerr<<y<<' '<<b<<'\n';
//		}
		return res;
//		return 114514;
//		return q[l]+b;
	}
	int u=1,cnt=0;
	while(len>0){
		if(b>maxa){
			if(u==1){
				int l=R-1,r=n;
				while(l<r){
					int mid=(l+r)/2+1;
					if(p[mid].x-y<=len) l=mid;
					else r=mid-1;
				} return q[l]-q[R-1]+b;
			}
			else{
				int l=1,r=L+1;
				while(l<r){
					int mid=(l+r)/2;
					if(y-p[mid].x<=len) r=mid;
					else l=mid+1;
				} return q[L]-q[l-1]+b;
			}
		}
		int flagl=L,flagr=R;
		if(u==1){
			while(R<=n){
				if(p[R].x-y>len) return b;
				len-=p[R].x-y; y=p[R].x;
				if(p[R].a>b){
					u=-1; break;
				}
//				cerr<<y<<' '<<b<<' '<<p[R].a<<' '<<p[R].x<<"\n";
				b+=p[R].a; R++;
			}
		}
		if(u==-1){
			while(L>=1){
				if(y-p[L].x>len) return b;
				len-=y-p[L].x; y=p[L].x;
				if(p[L].a>b){
					u=1; break;
				}
				b+=p[L].a; L--;
			}
		}
		if(L==flagl&&R==flagr) cnt++;
		else cnt=0;
		if(cnt>3) break;
//		if(u==1&&R>n) break;
//		if(u==-1&&L<1) break;
	}
	return b;
}
void solve(){
	cin>>n>>Q; maxa=0;
	for(int i=1;i<=n;i++){
		cin>>p[i].a;
		st[i][0]=p[i].a-q[i-1];
		q[i]=q[i-1]+p[i].a;
		maxa=max(maxa,p[i].a);
		if(i>1) lgn[i]=lgn[i/2]+1;
	}
	for(int i=1;i<=n;i++){
		cin>>p[i].x;
		h[i]=h[i-1]+p[i].x;
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
	}
	for(int iii=1;iii<=Q;iii++){
		int b,y,r; cin>>b>>y>>r;
		cout<<Sol(y,b,r);
		if(iii!=Q) cout<<' ';
		else cout<<'\n';
	}
//	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>cid;
	int T; cin>>T;
	while(T--) solve();
	return 0;
}
