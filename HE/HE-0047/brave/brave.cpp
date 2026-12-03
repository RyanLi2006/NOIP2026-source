#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],x[N];
long long s[N];
vector<int> tmp;
struct node{
	int mx,l,r;
}tr[N<<2];
inline void pushup(int p){
	tr[p].mx=max(tr[p<<1].mx,tr[p<<1|1].mx);
}
inline void build(int p,int l,int r){
	tr[p].l=l;
	tr[p].r=r;
	if(l==r){
		tr[p].mx=a[l]-s[l-1];
		return;
	}
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	pushup(p);
}
inline void findd(int p,int l,int r,int ql,int qr){
	if(ql<=l&&qr>=r){
		tmp.push_back(p);
		return;
	}
	int mid=(l+r)>>1;
	if(ql<=mid){
		findd(p<<1,l,mid,ql,qr);
	}
	if(qr>mid){
		findd(p<<1|1,mid+1,r,ql,qr);
	}
	return;
}
inline int query1(int p,int l,int r,int val){
	if(l==r){
		return l;
	}
	int mid=(l+r)>>1;
	if(tr[p<<1].mx>val){
		return query1(p<<1,l,mid,val);
	}
	else{
		return query1(p<<1|1,mid+1,r,val);
	}
}
inline int calc1(int ql,int qr,int val){
	tmp.clear();
	findd(1,1,n,ql,qr);
	for(int i=0;i<tmp.size();i++){
		if(tr[tmp[i]].mx>val){
			return query1(tmp[i],tr[tmp[i]].l,tr[tmp[i]].r,val);
		}
	}
	return n+1;
}
inline void sol1(int b,int y,long long qr){
	int lst=calc1(1,n,b);
	lst--;
	if(lst<=0){
		cout<<b;
		if(q){
			cout<<' ';
		}
	}
	else if(x[lst]-y<=qr){
		cout<<b+s[lst];
		if(q){
			cout<<' ';
		}
	}
	else{
		int l=1,r=lst;
		while(l<r){
			int mid=(l+r+1)>>1;
			if(x[mid]-y>qr){
				r=mid-1;
			}
			else{
				l=mid;
			}
		}
		if(x[r]-y>qr){
			r--;
		}
		cout<<s[r]+b;
		if(q){
			cout<<' ';
		}
	}
}
inline void solve(){
	while(q--){
		int b,y;
		long long qr;
		cin>>b>>y>>qr;
		if(y<x[1]){
			sol1(b,y,qr);
			continue;
		}
		else if(y>x[n]){
			cout<<b;
			if(q){
				cout<<' ';
			}
			continue;
		}
		int l=1,r=n;
		while(l<r){
			int mid=(l+r)>>1;
			if(x[mid]>y){
				r=mid;
			}
			else{
				l=mid+1;
			}
		}
		int now=b,w=0,pos=y,lst=l-1;
		bool hav=0;
		for(int i=l;i<=n;i++){
			if(w+llabs(x[i]-pos)<=qr){
				w+=llabs(x[i]-pos);
				pos=x[i];
				if(now>=a[i]){
					now+=a[i];
				}
				else{
					while(lst>0){
						if(w+llabs(pos-x[lst])>qr){
							cout<<now;
							hav=1;
							if(q){
								cout<<' ';
							}
							break;
						}
						else{
							w+=llabs(pos-x[lst]);
							pos=x[lst];
							if(now>=a[lst]){
								now+=a[lst];
								lst--;
							}
							else{
								break;
							}
						}
					}
					if(lst==0){
						cout<<now;
						hav=1;
						if(q){
							cout<<' ';
						}
						break;
					}
					if(hav){
						break;
					}
					if(w+llabs(x[i]-pos)>qr){
						hav=1;
						cout<<now;
						if(q){
							cout<<' ';
						}
						break;
					}
					if(now>=a[i]){
						now+=a[i];
						w+=llabs(x[i]-pos);
						pos=x[i];
					}
					else{
						hav=1;
						cout<<now;
						if(q){
							cout<<' ';
						}
						break;
					}
				}
			}
			else{
				hav=1;
				cout<<now;
				if(q){
					cout<<' ';
				}
				break;
			}
		}
		if(!hav){
			cout<<now;
			if(q){
				cout<<' ';
			}
		}
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		build(1,1,n);
		solve();
	}
	return 0;
}
