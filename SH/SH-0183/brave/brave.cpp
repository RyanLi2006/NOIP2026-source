#include <bits/stdc++.h>
using namespace std;
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define foR(i,a,b) for(int i=a;i>=b;i--)
#define debug(S) //cout<<S<<'\n'
#define debug2(S) //cout<<S<<'\n'
#define dv(S) #S<<": "<<S<<"; "

const int maxn=6e5+6;

struct N{
	int l,r,lc,rc,val1,val2;
}aa[maxn*4],ra[maxn*4];

int c,t,n,q,a[maxn],x[maxn],sa[maxn],cnt;

int mt(int l,int r){
	if(l==r){
		aa[++cnt]={l,l,0,0,a[l],a[l]};
		ra[cnt]={l,l,0,0,a[l],a[l]};
		return cnt;
	}
	int mid=(l+r)/2;
	int lc=mt(l,mid),rc=mt(mid+1,r);
	aa[++cnt]={l,r,lc,rc,max(aa[lc].val1,aa[rc].val1-aa[lc].val2),
		aa[lc].val2+aa[rc].val2};
	ra[cnt]={l,r,lc,rc,max(aa[rc].val1,aa[lc].val1-aa[rc].val2),
		aa[lc].val2+aa[rc].val2};
	return cnt;
}

int start(int b,int y,int no){
	debug("START "<<dv(b)<<dv(y)<<dv(no));
	if(y>aa[no].r){
		return 0;
	}
	if(aa[no].l==aa[no].r){
		return (b>=aa[no].val1)?1:0;
	}
	if(y<=aa[no].l&&b>=aa[no].val1){
		debug("PA");
		return aa[no].r-aa[no].l+1;
	}
	int mid=(aa[no].l+aa[no].r)/2;
	int pas=0;
	if(y<=mid){
		pas=start(b,y,aa[no].lc);
		int sp=max(y,aa[no].l);
		debug(dv(sp));
		if(pas<(aa[no].l+aa[no].r)/2-sp+1){
			return pas;
		}
		b+=sa[sp+pas]-sa[sp-1];
	}
	debug("PML");
	pas+=start(b,y,aa[no].rc);
	return pas; 
}

int rstart(int b,int y,int no){
	debug("RSTART "<<dv(b)<<dv(y)<<dv(no));
	if(y<ra[no].l){
		return 0;
	}
	if(ra[no].l==ra[no].r){
		return (b>=ra[no].val1)?1:0;
	}
	if(y>=ra[no].r&&b>=ra[no].val1){
		return ra[no].r-ra[no].l+1;
	}
	int mid=(ra[no].l+ra[no].r)/2;
	int pas=0;
	if(y>mid){
		pas=rstart(b,y,ra[no].rc);
		int sp=min(y,ra[no].r);
		if(pas<sp-(ra[no].l+ra[no].r)/2){
			return pas;
		}
		b+=sa[sp]-sa[sp-pas-1];
	}
	pas+=rstart(b,y,ra[no].lc);
	return pas; 
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	For(_i,1,t){
		cin>>n>>q;
		For(i,1,n){
			cin>>a[i];
			debug(dv(a[i])); 
			sa[i]=sa[i-1]+a[i];
		}
		For(i,1,n){
			cin>>x[i];
			debug(dv(x[i]));
		}
		cnt=0;
		int root=mt(1,n);
		if(_i==54){
		debug2(dv(root));
		For(i,1,cnt){
			debug2(dv(i)<<dv(aa[i].l)<<dv(aa[i].r)<<dv(aa[i].lc)<<dv(aa[i].rc)<<dv(aa[i].val1)<<dv(aa[i].val2));
		}
		For(i,1,cnt){
			debug2(dv(i)<<dv(ra[i].l)<<dv(ra[i].r)<<dv(ra[i].lc)<<dv(ra[i].rc)<<dv(ra[i].val1)<<dv(ra[i].val2));
		}
		}
		For(i,1,q){
			int b,y,r;cin>>b>>y>>r;
			debug(dv(b)<<dv(y)<<dv(r));
			int tb=b;
			int sp=lower_bound(x+1,x+n+1,y)-x;
			int rpos=start(b,sp,root);
			debug(dv(rpos)); 
			int cp=sp+rpos-1;
			int ans=sa[cp]-sa[sp-1];
			debug(dv(sp)<<dv(cp)<<dv(rpos)); 
			if(cp==sp-1){
				goto br;
			}
			if(x[cp]>y+r){
				debug("TIME OUT");
				int ans=lower_bound(x+1,x+n+1,y+r+1)-x-1;
				cout<<tb+sa[ans]-sa[sp-1]<<' ';
				continue;
			}
			if(cp==n){
				debug("END REACHED");
				cout<<tb+ans<<' ';
				continue;
			}
			br:
			if(r>x[cp+1]*2-y*2 && x[cp+1]>y && cp+1<=n && y>x[1]){
				debug("REVERSE TRIGGERED");
				b+=sa[cp]-sa[sp-1];
				r-=x[cp+1]*2-y*2;
				int lpos=rstart(b,sp-1,root);
				debug(dv(lpos));
				int pcp=sp-lpos;
				debug(dv(pcp)<<dv(y-x[pcp])<<dv(r));
				if(y-x[pcp]>r){
					debug("END REACHED");
					lpos=sp-(lower_bound(x+1,x+n+1,y-r)-x);
				}
				ans+=sa[sp-1]-sa[sp-1-lpos];
			}
			cout<<tb+ans<<' '; 
		}
		cout<<'\n';
	}
	return 0;
}

