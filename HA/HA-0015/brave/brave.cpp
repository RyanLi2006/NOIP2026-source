#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 2e18;
int c,t;
ll a[500010],pre[500010],bpre[500010],bsuf[500010],x[500010];
ll suf[500010],n,q;

class segm{
	public:
	ll te[2000010];
	ll val[500010];
	void build(int l,int r,int p){
		if(l==r){
			te[p]=val[l];
			return;
		}
		int mid=l+(r-l)/2;
		build(l,mid,p*2);
		build(mid+1,r,p*2+1);
		te[p]=max(te[p*2],te[p*2+1]);
		return;
	}
	
	int askl(int l,int r,ll v,int p){
		if(te[p]<=v) return n+1;
		if(l==r) return l;
		int mid=l+(r-l)/2; 
		if(te[p*2]>v) return askl(l,mid,v,p*2);
		return askl(mid+1,r,v,p*2+1);
	}
	
	int findl(int l,int r,int s,ll v,int p){
		if(te[p]<=v) return n+1;
		if(s<=l){
			return askl(l,r,v,p);
		}
		int mid=l+(r-l)/2;
		int ret=n+1;
		if(s<=mid){
			ret=min(ret,findl(l,mid,s,v,p*2));
		}
		if(ret!=n+1) return ret;
		ret=min(ret,findl(mid+1,r,s,v,p*2+1));
		return ret;
	}
	
	int askr(int l,int r,ll v,int p){
		if(te[p]<=v) return 0;
		if(l==r) return l;
		int mid=l+(r-l)/2;
		if(te[p*2+1]>v) return askr(mid+1,r,v,p*2+1);
		return askr(l,mid,v,p*2);
	}
	
	int findr(int l,int r,int t,ll v,int p){
		if(te[p]<=v) return 0;
		if(r<=t){
			return askr(l,r,v,p);
		}
		int mid=l+(r-l)/2;
		int ret=0;
		if(mid<t){
			ret=max(ret,findr(mid+1,r,t,v,p*2+1));
		}
		if(ret!=0) return ret;
		ret=max(ret,findr(l,mid,t,v,p*2));
		
		return ret;
	}
	
}tpre,tsuf;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while(t-->0){
		cin >> n >> q;
		pre[0]=0;
		suf[n+1]=0;
		for(int i=1;i<=n;++i){
			cin >> a[i];
			pre[i]=pre[i-1]+a[i];
			bpre[i]=a[i]-pre[i-1];
			tpre.val[i]=bpre[i];
		}
		for(int i=n;i>=1;--i){
			suf[i]=suf[i+1]+a[i];
			bsuf[i]=a[i]-suf[i+1];
			tsuf.val[i]=bsuf[i];
		}
		tpre.build(1,n,1);
		tsuf.build(1,n,1);
		for(int i=1;i<=n;++i){
			cin >> x[i];
		}
		x[n+1]=INF;
		a[n+1]=INF;
		x[0]=-INF;
		a[0]=INF;
		while(q-->0){
			ll bj,yj,rj;
			cin >> bj >> yj >> rj;
			if(yj>x[n]){
				cout << bj << ' ';
				continue;
			}
			int l=1,r=n;
			while(l<r){
				int mid=l+(r-l)/2;
				if(x[mid]<yj){
					l=mid+1;
				}else{
					r=mid;
				}
			}
			
			rj-=(x[l]-yj);
			yj=x[l];
			
			int nl=l-1,nr=l;
			int op=1;	// op=1 you op=0 zuo
			while(rj>=0){	// ??
				if(bj<a[nl] && bj<a[nr]) break;
				if(op){
					if(yj!=x[nr]){
						ll tmp=x[nr]-yj;
						rj-=tmp;
						yj=x[nr];
						if(rj<0) break;
					}
					int nxt=tpre.findl(1,n,nr,bj-pre[nr-1],1);
					// you bian di yi ge shi bai wei zhi
					if(x[nxt]-yj>rj){
						int l=nr-1,r=nxt-1;
						while(l<r){
							int mid=l+(r-l+1)/2;
							if(x[mid]-yj<=rj){
								l=mid;
							}else{
								r=mid-1;
							}
						}
						if(l==nr-1) break;
						bj+=pre[l]-pre[nr-1];
						break;
					}else{
						ll tmp=x[nxt]-yj;
						rj-=tmp;
						yj=x[nxt];
						bj+=pre[nxt-1]-pre[nr-1];
						op=0;
						nr=nxt;
						continue;
					}
				}else{
					if(yj!=x[nl]){
						ll tmp=yj-x[nl];
						rj-=tmp;
						yj=x[nl];
						if(rj<0) break;
					}
					int nxt=tsuf.findr(1,n,nl,bj-suf[nl+1],1);
					if(yj-x[nxt]>rj){
						int l=nxt+1,r=nl+1;
						while(l<r){
							int mid=l+(r-l)/2;
							if(yj-x[mid]<=rj){
								r=mid;
							}else{
								l=mid+1;
							}
						}
						if(l==nl+1) break;
						bj+=pre[nl]-pre[l-1];
						break;
					}else{
						ll tmp=yj-x[nxt];
						rj-=tmp;
						yj=x[nxt];
						bj+=pre[nl]-pre[nxt];
						op=1;
						nl=nxt;
						continue;
					}
				}
			}
			cout << bj << ' ';
		}
		cout << '\n';
	}
	


	return 0;
}
// final ver.
