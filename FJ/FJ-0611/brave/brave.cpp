#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 5;
const int mod = 998244353;
const int inf = 1e18;

int c, _, n, m, ans, l[N], r[N], s[N];
int a[N], zb[N];

struct mb{
	int x,y;
	bool friend operator<(mb a,mb b){
		return a.x>b.x; 
	}
};

priority_queue<mb> q;

int erfen(int l, int r, int x, int mb){
	int mid=0,as=inf;
	while(l<=r){
		mid=l+r>>1;
		if(x-zb[mid]>mb){
			l=mid+1;
		}
		else{
			as=mid;
			r=mid-1;
		}
	}
	return as;
}

int fener(int l, int r, int x, int mb){
	int mid=0,as=0;
	while(l<=r){
		mid=l+r>>1;
		if(zb[mid]-x>mb){
			r=mid-1;
		}
		else{
			as=mid;
			l=mid+1;
		}
	}
	return as;
}

void solve(){
	while(!q.empty())q.pop();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		l[i]=r[i]=i;
		s[i]=s[i-1]+a[i];
	}
	l[0]=r[0]=l[n+1]=r[n+1]=0;
	s[0]=s[n+1]=0;
//	l[0]=1;
	for(int i=1;i<=n;i++){
		cin>>zb[i];
	}
	for(int i=1;i<=n;i++){
		q.push({a[i],i});
		while(!q.empty()){
			if(a[i]>2*q.top().x){
				r[q.top().y]=i;
				q.pop();
			}
			else{
				break;
			}
		}
	}
	while(!q.empty())q.pop();
	for(int i=n;i>=1;i--){
		q.push({a[i],i});
		while(!q.empty()){
			if(a[i]>2*q.top().x){
				l[q.top().y]=i;
				q.pop();
			}
			else{
				break;
			}
		}
	}
	int llx=1;
	while(m--){
		if(m==0)llx=0;
		int b, y, tm;
		cin>>b>>y>>tm;
		int op=lower_bound(zb+1,zb+n+1,y)-zb;
		if(op==n+1){
			cout<<b;
			if(llx)cout<<" ";
			continue; 
		}
		int ll=op-1,rr=op,now=1,sj=0,fail=0,lstl=op-1,lstr=op,lf=rr,rf=ll;
		int uu=0;
		while(1){
			if(now){
				sj+=zb[rr]-y;
				if(sj>tm){
					sj-=zb[rr]-y;
					int fen=fener(lstl,rr,y,tm-sj);
					if(fen>lstl){
						b+=s[fen]-s[max(rf,lstl)];
					}
					cout<<b;
					if(llx)cout<<" ";
					break;
				}
				y=zb[rr];
				if(b+s[rr-1]-s[max(rf,lstl)]<a[rr]){
					b+=s[rr-1]-s[max(rf,lstl)];
					rf=max(rf,rr-1);
					fail++;
					now^=1;
				}
				else{
					fail=0;
					b+=s[rr-1]-s[max(rf,lstl)]+a[rr];
					lstl=rr;
					rf=max(rf,rr);
					if(rr==r[rr]){
						int fen=fener(lstl,n,y,tm-sj);
						if(fen>lstl){
							b+=s[fen]-s[max(rf,lstl)];
						}
						cout<<b;
						if(llx)cout<<" ";
						break;
					}
					rr=r[rr];
				}
			}
			else{
				uu++;
				sj+=y-zb[ll];
				if(sj>tm){
					sj-=y-zb[ll];
					int fen=erfen(ll,lstr,y,tm-sj);
					if(fen<lstr){
						b+=s[min(lf-1,lstr-1)]-s[fen-1];
					}
					cout<<b;
					if(llx)cout<<" ";
					break;
				}
				y=zb[ll];
				if(b+s[min(lf-1,lstr-1)]-s[ll]<a[ll]){
					b+=s[min(lf-1,lstr-1)]-s[ll];
					lf=min(lf,ll+1);
					fail++;
					now^=1;
				}
				else{
					fail=0;
					b+=s[min(lf-1,lstr-1)]-s[ll]+a[ll];
					lstr=ll;
					lf=min(lf,ll);
					if(ll==l[ll]){
						int fen=erfen(1,lstr,y,tm-sj);
						if(fen<lstr){
							b+=s[min(lf-1,lstr-1)]-s[fen-1];
						}
						cout<<b;
						if(llx)cout<<" ";
						break;
					}
					ll=l[ll];
				}
			}
			if(fail>=2){
				cout<<b;
				if(llx)cout<<" "; 
				break;
			}
		}
	}
	cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> _;
	while(_--){
		solve();
	}
}
/*
0 1
6 6
8 2 1 2 8 2
-6 -4 -2 0 2 4
2 -3 20
2 -3 21
2 -3 22
1 -3 1000
2 -3 1000
3 -3 1000
*/
