//T2
//JuRuoOIer
//expected: [88,100], O(q log n log V)
#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<vector>
#include<map>
#include<set>
#include<algorithm>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define lf double
#define ld long double
using namespace std;
void file(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
struct node2{
	ll b,y,r,id,ans;
};
struct node{
	ll ls,rs,mx,tag;
};
inline bool cmp(node2 x,node2 y){
	return x.y==y.y?(x.b==y.b?x.r<y.r:x.b<y.b):x.y<y.y;
}
inline bool cmpid(node2 x,node2 y){
	return x.id<y.id;
}
ll T,n,q,p,a[500010],pre[500010],aa[500010],x[500010];
node t[1000010];
node2 b[500010];
inline void pushup(ll now){
	t[now].mx=max(t[t[now].ls].mx,t[t[now].rs].mx);
}
inline void pushdown(ll now){
	t[t[now].ls].tag+=t[now].tag;
	t[t[now].ls].mx+=t[now].tag;
	t[t[now].rs].tag+=t[now].tag;
	t[t[now].rs].mx+=t[now].tag;
	t[now].tag=0;
}
void build(ll now,ll l,ll r){
	t[now].tag=0;
	t[now].ls=0;
	t[now].rs=0;
	if(l==r){
		t[now].mx=a[l]-pre[l-1];
		return ;
	}
	ll mid=(l+r>>1);
	t[now].ls=(p++);
	build(t[now].ls,l,mid);
	t[now].rs=(p++);
	build(t[now].rs,mid+1,r);
	pushup(now);
}
void add(ll now,ll l,ll r,ll L,ll R,ll c){
//	cout<<"        add "<<now<<' '<<l<<' '<<r<<' '<<L<<' '<<R<<' '<<c<<' '<<t[now].mx<<' '<<t[now].tag<<endl;
	if(R<L){
		return ;
	}
	if(l>=L&&r<=R){
		t[now].tag+=c;
		t[now].mx+=c;
		return ;
	} 
	pushdown(now);
	ll mid=(l+r>>1);
	if(L<=mid){
		add(t[now].ls,l,mid,L,R,c);
	}
	if(R>mid){
		add(t[now].rs,mid+1,r,L,R,c);
	}
	pushup(now);
}
void upd(ll now,ll l,ll r,ll L,ll c){
//	cout<<"        upd "<<now<<' '<<l<<' '<<r<<' '<<L<<' '<<c<<endl;
	if(l==r){
		t[now].mx=c;
		t[now].tag=0;
		return ;
	} 
	pushdown(now);
	ll mid=(l+r>>1);
	if(L<=mid){
		upd(t[now].ls,l,mid,L,c);
	}
	else{
		upd(t[now].rs,mid+1,r,L,c);
	}
	pushup(now);
}
ll askl(ll now,ll l,ll r,ll L,ll c){
//	cout<<"            "<<now<<' '<<l<<' '<<r<<' '<<L<<' '<<c<<' '<<t[now].mx<<endl;
	if(t[now].mx<=c||L<1){
		return 0;
	} 
	if(l==r){
		return l;
	}
	pushdown(now);
	ll mid=(l+r>>1);
	if(L<=mid){
		return askl(t[now].ls,l,mid,L,c);
	}
	else{
		ll tmp=askl(t[now].rs,mid+1,r,L,c);
		if(tmp==0){
			return askl(t[now].ls,l,mid,L,c);
		} 
		return tmp;
	}
}
ll askr(ll now,ll l,ll r,ll L,ll c){
//	cout<<"            "<<now<<' '<<l<<' '<<r<<' '<<L<<' '<<c<<' '<<t[now].mx<<endl;
	if(t[now].mx<=c||L>n){
		return 0;
	} 
	if(l==r){
		return l;
	}
	pushdown(now);
	ll mid=(l+r>>1);
	if(L>mid){
		return askr(t[now].rs,mid+1,r,L,c);
	}
	else{
		ll tmp=askr(t[now].ls,l,mid,L,c);
		if(tmp==0){
			return askr(t[now].rs,mid+1,r,L,c);
		} 
		return tmp;
	}
}
int main(){
	file();
	ios::sync_with_stdio(0);
	cin>>T>>T;
	while(T--){
		cin>>n>>q;
		p=2;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){//1-index
			pre[i]=a[i]+pre[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=0;i<q;i++){
			cin>>b[i].b>>b[i].y>>b[i].r;
			b[i].id=i;
		}
		sort(b,b+q,cmp);
		build(1,1,n);
		ll lst=0,l,r,lnow,rnow,tim;
		for(int i=0;i<q;i++){
//			cout<<b[i].b<<' '<<b[i].y<<' '<<b[i].r<<endl;
			if(i&&b[i].b==b[i-1].b&&b[i].y==b[i-1].y){
				if(b[i].r==b[i-1].r){
					b[i].ans=b[i-1].ans;
					continue;
				}
//				else{
//					
//				}
//				continue;
			}
			if(b[i].y>x[n]){
				b[i].ans=b[i].b;
				continue;
			}
			l=upper_bound(x+1,x+n+1,b[i].y)-x-1;r=l+1;lnow=b[i].b;rnow=b[i].b;tim=b[i].r;
			add(1,1,n,1,lst,-(pre[l]-pre[lst]));
			add(1,1,n,l+1,n,pre[l]-pre[lst]);
			for(int j=l;j>lst;j--){
				upd(1,1,n,j,a[j]-(pre[l]-pre[j]));
//				add(1,1,n,1,j-1,-a[j]);
//				add(1,1,n,j+1,n,a[j]);
			}
			lst=l;
			
			bool flg=0;
			while(1){
				ll nr=askr(1,1,n,r,lnow);
//				cout<<"        "<<nr<<endl;
				if(!nr){
					if(flg){
						if(x[n]-x[l]>tim){
							nr=upper_bound(x+1,x+n+1,x[l]+tim)-x;
							if(nr>r){
								rnow+=pre[nr-1]-pre[r-1];
							}
						}
						else{
							rnow+=pre[n]-pre[r-1];
						} 
					}
					else{
						if(x[n]-b[i].y>tim){
							nr=upper_bound(x+1,x+n+1,b[i].y+tim)-x;
							if(nr>r){
								rnow+=pre[nr-1]-pre[r-1];
							}
						}
						else{
							rnow+=pre[n]-pre[r-1];
						} 
					}
					break;
				}
				if(nr==r&&flg){
					break;
				}
				if(flg){
					if(x[nr]-x[l]>tim){
						nr=upper_bound(x+1,x+nr+1,x[l]+tim)-x;
						if(nr>r){
							rnow+=pre[nr-1]-pre[r-1];
						}
						break;
					}
					else{
						rnow+=pre[nr-1]-pre[r-1];
						r=nr;
						tim-=x[nr]-x[l];
					} 
				}
				else{
					if(x[nr]-b[i].y>tim){
						nr=upper_bound(x+1,x+nr+1,b[i].y+tim)-x;
						if(nr>r){
							rnow+=pre[nr-1]-pre[r-1];
						}
						break;
					}
					else{
						rnow+=pre[nr-1]-pre[r-1];
						r=nr;
						tim-=x[nr]-b[i].y;
					} 
				}
				flg=1;
				ll nl=askl(1,1,n,l,rnow);
//				cout<<"        "<<nl<<endl;
				if(!nl){
					if(x[r]-x[1]>tim){
						nl=lower_bound(x+1,x+r+1,x[r]-tim)-x;
						if(l>=nl){
							lnow+=pre[l]-pre[nl-1];
						}
					}
					else{
						lnow+=pre[l];
					} 
					break;
				}
				if(nl==l){
					break;
				}
				if(x[r]-x[nl]>tim){
					nl=lower_bound(x+1,x+r+1,x[r]-tim)-x;
					if(l>=nl){
						lnow+=pre[l]-pre[nl-1];
					}
					break;
				}
				else{
					lnow+=pre[l]-pre[nl];
					l=nl;
					tim-=x[r]-x[nl];
				} 
//				cout<<"    "<<l<<' '<<r<<endl;
			}
//			cout<<">>> "<<lnow<<' '<<rnow<<endl;
			b[i].ans=lnow+rnow-b[i].b;
		}
		sort(b,b+q,cmpid);
		for(int i=0;i<q;i++){
			cout<<b[i].ans<<' ';
		}
		cout<<endl;
	}
	return 0;
}
//big#Surprise@26
