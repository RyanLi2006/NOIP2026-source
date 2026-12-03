#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N=5e5+10;

int c,t,n,q;

ll a[N],x[N],s[N];

int nxt[N],lst[N],f[N],g[N];

int fdnxt(int x){
	if(x==n+1) return x;
	if(!g[x]) return x;
	else return nxt[x]=fdnxt(nxt[x]);
}

int fdlst(int x){
	if(x==0) return x;
	if(!g[x]) return x;
	else return lst[x]=fdlst(lst[x]);
}

ll tree[N];

int lowbit(int x){
	return x&(-x);
}

void update(int x,ll d){
	for(;x<=n;x+=lowbit(x)){
		tree[x]=max(tree[x],d);
	}
}

ll query(int x){
	ll res=-1e18;
	for(;x;x-=lowbit(x)){
		res=max(res,tree[x]);
	}
	return res;
}

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=0;i<=n+1;i++){
			nxt[i]=i+1;
			lst[i]=i-1;
			tree[i]=-1e18;
		}
		x[0]=-1e18-1;x[n+1]=1e18+1;a[n+1]=0;
		if(c>=15&&c<=17){
			for(int i=1;i<=n+1;i++){
				update(i,a[i]-s[i-1]);
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int L=0,R=n+1,res=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(x[mid]>y+r){
						R=mid-1;
						res=mid;
					}else L=mid+1;
				}
				int wz=res-1;
				L=1,R=wz,res=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(query(mid)>b){
						R=mid-1;res=mid;
					}else L=mid+1;
				}
				if(res==0){
					cout<<s[wz]+b;if(q) cout<<" ";
				}else{
					cout<<s[res-1]+b;if(q) cout<<" ";
				}
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			int op=1;
			int L=0,R=n+1,res=0;
			while(L<=R){
				int mid=(L+R)>>1;
				if(x[mid]>=y){
					R=mid-1;
					res=mid;
				}else L=mid+1;
			}
			int wz=res;
			if(abs(y-x[wz])>r){
				cout<<b;if(q) cout<<" ";
				continue;
			}
			r-=abs(y-x[wz]);
			if(a[wz]<=b){
				b+=a[wz];
				lst[wz+1]=lst[wz];
				nxt[wz-1]=nxt[wz];
				g[wz]=1;
			}else{
				op^=1;
			}
			f[wz]++;
			y=x[wz];
			while(r){
				int nw=(op==1?fdnxt(nxt[wz]):fdlst(lst[wz]));
				if(nw==0||nw==n+1) break;
				f[nw]++;
				if(f[nw]>=3){
					break;
				}
				if(abs(y-x[nw])>r){
					break;
				}else{
					r-=abs(y-x[nw]);
				}
				if(a[nw]<=b){
					b+=a[nw];
					lst[nw+1]=lst[nw];
					nxt[nw-1]=nxt[nw];
					g[nw]=1;
				}else{
					op^=1;
				}
				wz=nw;
				y=x[wz];
			}
			cout<<b;if(q) cout<<" ";
			for(int i=0;i<=n+1;i++){
				g[i]=0;f[i]=0;nxt[i]=i+1;lst[i]=i-1;
			}
		}
		cout<<"\n";
	}
	
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


6 6
25 5 7 22 4 20
-845761781 -845761763 -845761758 -845761739 -845761722 -845761704
11 -845761793 708
8 -845761686 419
16 -845761690 526
19 -845761720 621
5 -845761774 432
25 -845761790 687

*/
