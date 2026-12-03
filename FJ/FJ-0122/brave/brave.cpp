#include <iostream>
#include <cstdio>
using namespace std;
struct qwq{
	int l,r;
	long long v;
}t1[2000005],t2[2000005];
int c,t,n,q,a[500005],x[500005],y;
long long b,T,s1[500005],s2[500005];
void build(int p,int l,int r){
	t1[p].l = t2[p].l = l;
	t1[p].r = t2[p].r = r;
	if(l == r){
		t1[p].v = a[l]-s1[l-1];
		t2[p].v = a[l]-s2[l+1];
		return;
	}
	int mid = (l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	t1[p].v = max(t1[p<<1].v,t1[p<<1|1].v);
	t2[p].v = max(t2[p<<1].v,t2[p<<1|1].v);
	return;
}
int query1(int p,int r,long long v){
	if(t1[p].l >= r){
		if(t1[p].v < v)
			return -1;
		if(t1[p].l == t1[p].r)
			return t1[p].l;
		return (t1[p<<1].v<=v?query1(p<<1|1,r,v):query1(p<<1,r,v));
	}
	int mid = (t1[p].l+t1[p].r)>>1;
	if(mid < r)
		return query1(p<<1|1,r,v);
	int res = query1(p<<1,r,v);
	return (res==-1?query1(p<<1|1,r,v):res);
}
int query2(int p,int l,long long v){
	if(t2[p].r <= l){
		if(t2[p].v < v)
			return -1;
		if(t2[p].l == t2[p].r)
			return t2[p].l;
		return (t2[p<<1|1].v<=v?query2(p<<1,l,v):query2(p<<1|1,l,v));
	}
	int mid = (t2[p].l+t2[p].r)>>1;
	if(mid >= l)
		return query2(p<<1,l,v);
	int res = query2(p<<1,l,v);
	return (res==-1?query2(p<<1|1,l,v):res);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(;t--;){
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		for(int i = 1;i <= n;i++)
			cin >> x[i];
		for(int i = 1;i <= n;i++)
			s1[i] = s1[i-1]+a[i];
		for(int i = n;i;i--)
			s2[i] = s2[i+1]+a[i];
		build(1,1,n);
		for(int i = 0,l,r;i < q;i++){
			cin >> b >> y >> T;
			if(y > x[n]){
				cout << b << ' ';
				continue;
			}
			l = 1;
			r = n;
			int mid,now;
			long long lastb = b;
			while(l <= r){
				mid = (l+r)>>1;
				if(y > x[mid]){
					l = mid+1;
				}else{
					r = mid-1;
				}
			}
			swap(l,r);
			for(;;){
				now = query1(1,r,b-s1[r-1]);
				if(now == -1 || x[now]-y > T){
					now = l = r;
					r = n;
					while(l <= r){
						mid = (l+r)>>1;
						if(x[mid]-y <= T){
							l = mid+1;
						}else{
							r = mid-1;
						}
					}
					b += s1[r]-s1[now-1];
					break;
				}
				b += s1[now-1]-s1[r-1];
				r = now;
				T -= x[r]-y;
				y = x[l];
				T -= x[r]-y;
				if(T <= 0)
					break;
				now = query2(1,l,b-s2[l+1]);
				if(now == -1 || y-x[now] > T){
					now = r = l;
					l = 1;
					while(l <= r){
						mid = (l+r)>>1;
						if(y-x[mid] > T){
							l = mid+1;
						}else{
							r = mid-1;
						}
					}
					b += s2[l]-s2[now+1];
					break;
				}
				b += s2[now+1]-s2[l+1];
				l = now;
				T -= y-x[l];
				y = x[r];
				T -= y-x[l];
				if(T <= 0 || b == lastb)
					break;
				lastb = b;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
