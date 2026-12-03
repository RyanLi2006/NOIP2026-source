#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
struct sgt{
	#define mid (((le)+(ri))>>1)
	#define ls ((u)<<1)
	#define rs (((u)<<1)|1)
	#define lp ls,le,mid
	#define rp rs,mid+1,ri
	int mx[N<<2];
	void cl(int n){
		fill(mx,mx+4*n+3,0);
	}
	void push_up(int u){
		mx[u]=max(mx[ls],mx[rs]);
	}
	void build(int u,int le,int ri,int a[]){
		if(le==ri){
			mx[u]=a[le];
			return;
		}
		build(lp,a);
		build(rp,a);
		push_up(u);
	}
	int que_le(int u,int le,int ri,int x,int y,int k){
		if(mx[u]<k) return -1;
		if(le==ri){
			return le;
		}
		if(x<=mid){
			int w=que_le(lp,x,y,k);
			if(w!=-1) return w;
		}
		if(y>mid){
			int w=que_le(rp,x,y,k);
			if(w!=-1) return w;
		}
		return -1;
	}
	int que_ri(int u,int le,int ri,int x,int y,int k){
		if(mx[u]<k) return -1;
		if(le==ri){
			return le;
		}
		if(y>mid){
			int w=que_ri(rp,x,y,k);
			if(w!=-1) return w;
		}
		if(x<=mid){
			int w=que_ri(lp,x,y,k);
			if(w!=-1) return w;
		}
		return -1;
	}
	#undef rp
	#undef lp
	#undef rs
	#undef ls
	#undef mid
}t1,t2;
int n,q,a[N],pos[N];
int pa[N],sa[N];
int vt1[N],vt2[N];
void cl(){
	fill(vt1,vt1+n+3,0);
	fill(vt2,vt2+n+3,0);
	fill(pa,pa+n+3,0);
	fill(sa,sa+n+3,0);
	fill(a,a+n+3,0);
	fill(pos,pos+n+3,0);
	t1.cl(n);
	t2.cl(n);
}
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	for(int i=1;i<=n;i++){
		pa[i]=pa[i-1]+a[i];
	}
	for(int i=n;i>=1;i--){
		sa[i]=sa[i+1]+a[i];
	}
	for(int i=1;i<=n;i++){
		vt1[i]=a[i]-pa[i-1];
	}
	for(int i=1;i<=n;i++){
		vt2[i]=a[i]-sa[i+1];
	}
	t1.build(1,1,n,vt1);
	t2.build(1,1,n,vt2);
	while(q--){
		int cap,x,tim,l,r,d;
		cin>>cap>>x>>tim;
		int z=upper_bound(pos+1,pos+n+1,x)-pos;
		if(z==n+1){
			cout<<cap<<" ";
			continue;
		}
		tim-=(pos[z]-x);
		if(tim<0){
			cout<<cap<<" ";
			continue;
		}
		if(cap>=a[z]){
			l=z,r=z,d=1;
			cap+=a[z];
		}
		else{
			if(z==1){
				cout<<cap<<" ";
				continue;
			}
			tim-=(pos[z]-pos[z-1]);
			if(tim<0){
				cout<<cap<<" ";
				continue;
			}
			if(cap>=a[z-1]){
				l=z-1,r=z-1,d=0;
				cap+=a[z-1];
			}
			else{
				cout<<cap<<" ";
				continue;
			}
		}
		int dcnt=0;
		while(1){
//			cerr<<cap<<" "<<tim<<" "<<l<<" "<<r<<" "<<d<<"\n";
			int flg=0;
			if(d==1){
				if(r==n){
					break;
				}
				int v=t1.que_le(1,1,n,r+1,n,cap-pa[r]+1);
//				cerr<<"v:"<<v<<"\n";
				if(v==-1){
					if(pos[n]-pos[r]<=tim){
						cap+=pa[n]-pa[r];
					}
					else{
						int z=upper_bound(pos+1,pos+n+1,pos[r]+tim)-pos-1;
						cap+=pa[z]-pa[r];
					}
					break;
				}
				else{
					if(v==r+1){
						flg=1;
					}
					if(pos[v-1]-pos[r]<=tim){
						cap+=(pa[v-1]-pa[r]);
						tim-=((pos[v]-pos[r])+(pos[v]-pos[l]));
						r=v-1;
						d=0;
						if(tim<0){
							break;
						}
					}
					else{
						int z=upper_bound(pos+1,pos+n+1,pos[r]+tim)-pos-1;
						cap+=(pa[z]-pa[r]);
						break;
					}
				}
			}
			else{
				if(l==1){
					break;
				}
				int v=t2.que_ri(1,1,n,1,l-1,cap-sa[l]+1);
//				cerr<<"v:"<<v<<"\n";
				if(v==-1){
					if(pos[l]-pos[1]<=tim){
						cap+=(sa[1]-sa[l]);
					}
					else{
						int z=lower_bound(pos+1,pos+n+1,pos[l]-tim)-pos;
						cap+=(sa[z]-sa[l]);
					}
					break;
				}
				else{
					if(v==l-1){
						flg=1;
					}
					if(pos[l]-pos[v+1]<=tim){
						cap+=(sa[v+1]-sa[l]);
						tim-=(pos[l]-pos[v])+(pos[r]-pos[v]);
						l=v+1;
						d=1;
						if(tim<0){
							break;
						}
					}
					else{
						int z=lower_bound(pos+1,pos+n+1,pos[l]-tim)-pos;
						cap+=(sa[z]-sa[l]);
						break;
					}
				}
			}
			if(flg){
				dcnt++;
				if(dcnt==2){
					break;
				}
			}
			else{
				dcnt=0;
			}
		}
		cout<<cap<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int cs,ct;
	cin>>cs>>ct;
	while(ct--){
		sol();
		cl();
		cout<<"\n";
	}
}
