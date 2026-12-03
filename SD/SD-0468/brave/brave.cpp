#include <bits/stdc++.h>
#define ls (p<<1)
#define rs (p<<1|1)
using namespace std;

inline long long Mmax(long long x,long long y){
	return x>y?x:y;
}

const int N = 500005;
int c,t,nl,nr,n,q,X[N];
long long pre1[N],c1[N],pre2[N],c2[N];

class Enemy{
	public:
		long long a,x;
		friend bool operator <(const Enemy &a,const Enemy &b){
			return a.x < b.x;
		}
};
Enemy ey[N];

class Node{
	public:
		int l,r;
		long long mx;
};
Node ned[2][N*8];

void build(int k,int p = 1,int l = 1,int r = n){
	ned[k][p].l = l;ned[k][p].r = r;
	if(l == r){
		if(k==0)
			ned[k][p].mx = c1[l];
		else 
			ned[k][p].mx = c2[l];
		return;
	}
	int mid = l + r >> 1;
	build(k,ls,l,mid);
	build(k,rs,mid+1,r);
	ned[k][p].mx = Mmax(ned[k][ls].mx,ned[k][rs].mx);
}

long long ask(int k,int l,int r,int p = 1){
	if(ned[k][p].l >= l && ned[k][p].r <= r)
		return ned[k][p].mx;
	long long ret = LLONG_MIN;
	int mid = ned[k][p].l + ned[k][p].r >> 1;
	if(mid >= l)ret = Mmax(ret,ask(k,l,r,ls));
	if(mid < r)ret = Mmax(ret,ask(k,l,r,rs));
	return ret;
}

bool check1(long long b,long long r,int nr,int mid){
	if((b >= ask(0,nr,mid)+pre1[nr-1]) && (r >= ey[mid].x - ey[nr].x))
		return 1;
	else
		return 0;
}

bool check2(long long b,long long r,int nl,int mid){
	if((b >= ask(1,mid,nl)+pre2[nl+1]) && (r >= ey[nl].x - ey[mid].x))
		return 1;
	else 
		return 0;
	
}

int main(){
	ios :: sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		
		cin >> n >> q;
		pre2[n+1] = 0;c2[n+1] = 0;
		ey[n+1].a=0;ey[n+1].x=0;
		for(register int i = 1; i <= n; i++)
			cin >> ey[i].a;
		for(register int i = 1; i <= n; i++)
			cin >> ey[i].x , X[i] = ey[i].x;
		sort(ey+1,ey+1+n);
		sort(X+1,X+1+n);
		for(int i = 1; i <= n;i ++){
			pre1[i] = pre1[i-1] + ey[i].a;
			c1[i] = ey[i].a - pre1[i-1];
		}
		for(int i = n; i >= 1; i--){
			pre2[i] = pre2[i+1] + ey[i].a;
			c2[i] = ey[i].a - pre2[i+1];
		}
		build(0);
		build(1);
		
		long long b,y,r;
		int cnt = 0;
		while(q--){
			cnt++;
			if(cnt > n)break;
			cin >> b >> y >> r;
			nr = lower_bound(X+1,X+1+n,y) - X;
			nl = nr - 1;
			
			while(1){
				if(ey[nr].x-y>r){
					break;
				}
				r -= ey[nr].x-y;
				y = ey[nr].x;
				
				int l1 = nr,r1 = n,mid1,nxt1;
				while(l1 <= r1){
					mid1 = l1 + r1 >> 1;
					if(check1(b,r,nr,mid1)){
						nxt1 = mid1;
						l1 = mid1 + 1;
					}
					else
						r1 = mid1 - 1;
				}
				
				if(r >= ey[nxt1].x - ey[nr].x){
					r -= ey[nxt1].x - ey[nr].x;
					b += pre1[nxt1] - pre1[nr-1];
				}
				else break;	
				y = ey[nxt1].x;
				nr = nxt1+1;
				
				
				if(y - ey[nl].x > r){
					break;
				}
				r -= y - ey[nl].x;
				y = ey[nl].x;
				
				int l2 = 1,r2 = nl,mid2,nxt2;
				while(l2 <= r2){
					mid2 = l2 + r2 >> 1;
					if(check2(b,r,nl,mid2)){
						
						nxt2 = mid2;
						r2 = mid2 - 1;
					}
					else
						l2 = mid2 + 1;
				}
				
				if(r >= ey[nl].x - ey[nxt2].x){
					r -= ey[nl].x - ey[nxt2].x;
					b += pre2[nxt2] - pre2[nl+1];
				}
				else break;	
				
				y = ey[nxt2].x;
				nl = nxt2-1;
				
			}
			cout << b << ' ';
				
		}
		
		cout << '\n';
		
	}

	return 0;
}
/*
0 1
6 1
5 7 3 19 35 20
1 3 5 8 11 15
3 6 20







*/
