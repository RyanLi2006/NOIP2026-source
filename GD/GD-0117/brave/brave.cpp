#include<bits/stdc++.h>
using namespace std;
#define FILE "brave"
int n,q;
long long a[500001],x[500001],suma[500001];
long long st[500001][21],st2[500001][21];
int lg[500001];
long long query(int l,int r){
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
long long query2(int l,int r){
	int k=lg[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
int main(){
	freopen(FILE".in","r",stdin); 
	freopen(FILE".out","w",stdout);
	for(int i=2;i<=500000;i++){
		lg[i]=lg[i>>1]+1;
	}
	ios::sync_with_stdio(false);
	cin.tie(0);
	int cid,T;
	cin >> cid >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			suma[i]=suma[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		for(int i=1;i<=n;i++){
			st[i][0]=a[i]-suma[i-1];
			st2[i][0]=a[i]-(suma[n]-suma[i]);
		}
		for(int j=1;j<=20;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
			}
		}
		while(q--){
			long long b,y,r;
			cin >> b >> y >> r;
			int rr=lower_bound(x+1,x+n+1,y)-x,ll=rr-1;
			bool type=true;
			r-=x[rr]-y,y=x[rr];
			while(r>=0 && (type?0:1)<=ll && rr<=(type?n:n+1)){
				if(b<a[ll] && b<a[rr])	break;
				if(type){
					if(b>=a[rr]){
						int ql=rr,qr=n;
						while(ql<qr){
							int mid=(ql+qr+1)>>1;
							//b pass [rr,mid],rr->mid+1
							if(b>=suma[rr-1]+query(rr,mid) && r>=x[mid]-x[rr]){
								ql=mid;
							} else{
								qr=mid-1;
							}
						}
						b+=suma[ql]-suma[rr-1];
						if(ql==n)	break;
						r-=x[ql+1]-x[rr];
						rr=ql+1;
					}
					type=false;
					r-=x[rr]-x[ll];	
				} else{
					if(b>=a[ll]){
						int ql=1,qr=ll;
						while(ql<qr){
							int mid=(ql+qr)>>1;
							//b pass [mid,ll],ll->mid-1
							if(b>=suma[n]-suma[ll]+query2(mid,ll) && r>=x[ll]-x[mid]){
								qr=mid;
							} else{
								ql=mid+1;
							}
						}
						b+=suma[ll]-suma[ql-1];
						if(ql==1)	break;
						r-=x[ll]-x[ql-1];
						ll=ql-1;
//						b+=a[ll];
//						--ll;
//						r-=x[ll+1]-x[ll];
					}
					type=true;
					r-=x[rr]-x[ll];	
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
从i=0枚举到i=n+1
假设这里有若干(b,r)对
1. b>=ai送到i+1,r-=(xi+1-xi)
2. b<ai但是能弹回来，且b'>=ai，送到i+1
3. b<ai但是能弹回来，且b'<ai，直接算，就是b' 
3. b<ai但是不能弹回来，直接算（一直往左） 
维护加入事件 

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

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

0 1
6 6
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000

考虑已经遍历区间[l,r]，在右端点向右/左端点向左 
右端点向右：如果b>=a[r]，变为[l,r+1]，b'=b+a[r]，否则变为[l,r]左端点向左，花费x[r]-x[l]时间，b'=b
左端点向左：如果b>=a[l]，变为[l-1,r]，b'=b+a[l]，否则变为[l,r]右端点向右，花费x[r]-x[l]时间，b'=b 
b<min(a[l],a[r]): 浪费

I woke up to the fire
A quiet world that needed just a little extra light
I reached for a burst of colors
Painting over shadows black turns into white
Baked a sweet illusion
Falling back to turns the heavy world around
We're living in the moment
Like tomorrow never never ever will alive
...
It's time to light up
We don't care if all the world falls down tonight
We just wanna lose ourself beyond the sky
Turn it up and let the miracles arrive
We'll live forever, this galaxy glowing so bright

*/
