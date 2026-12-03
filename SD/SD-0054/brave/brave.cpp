#include<bits/stdc++.h>
#define int long long
#define INF 1e18
using namespace std;

//struct segtree{
//	int a[4*500005],lz[4*500005];
//	void push_down(int k){
//		a[2*k]+=lz[k];a[2*k+1]+=lz[k]; 
//		lz[2*k]+=lz[k];lz[2*k+1]+=lz[k];lz[k]=0;
//	}
//	void change(int k,int l,int r,int ql,int qr,int x){
//		if(ql<=l&&qr>=r){
//			a[k]+=x;lz[k]+=x;return;
//		}
//		int mid=(l+r)/2;push_down(k);
//		if(ql<=mid)change(2*k,l,mid,ql,qr,x);
//		if(qr>mid)change(2*k+1,mid+1,r,ql,qr,x);
//		a[k]=max(a[2*k],a[2*k]+1);
//	}
//	int query1(int k,int l,int r,int ql,int qr,int num){
//		if(a[k]<=num)return 0;
//		if(l==r)return l;
//		int mid=(l+r)/2;
//		if(qr>mid){
//			int now=query1(2*k+1,mid+1,r,ql,qr,num);
//			if(now!=0)return now;
//		}
//		if(ql<=mid)return query1(2*k,l,mid,ql,qr,num);
//	}//查询从右往左第一个最大 
//	int query2(int k,int l,int r,int ql,int qr,int num){
//		if(a[k]<=num)return 0;
//		if(l==r)return l;
//		int mid=(l+r)/2;
//		if(ql<=mid){
//			int now=query2(2*k,l,mid,ql,qr,num);
//			if(now!=0)return now;
//		}
//		if(qr>mid)return query2(2*k+1,mid+1,r,ql,qr,num);
//	}//查询从左往右第一个最大
//}tr1,tr2;
////线段树维护最大值就可以 

int c,t,n,q;
int a[500005],x[500005],pre[500005];
int fa[500005],fpre[200005]; 

int lm[500005],rm[500005];

//void work(int b,int y,int r){
//	if(y>x[n]){cout<<b<<"\n";return;}
//	int p=lower_bound(x+1,x+n+1,y)-x-1;
//	int ans=b,op=1,now=p,L=p,R=p,fl=0;
//	cout<<"now="<<now<<"\n"; 
//	while(r>0){
//		if(op==1){
//			cout<<b-pre[now]<<" "<<rm[2]<<" "<<rm[3]<<"\n";
//			int nxt=upper_bound(rm+p+1,rm+n+1,b-pre[now])-rm;
//			if(x[min(nxt,n)]-x[now]>=r)nxt=upper_bound(x+1,x+n+1,x[now]+r)-x;
//			cout<<"nxt="<<nxt<<"\n";
//			if(nxt==n+1){
//				ans+=pre[n]-pre[now];break;
//			}
//			if(nxt==R)fl++;
//			int nr=r-(x[nxt]-x[now]);
//			ans+=pre[nxt-1]-pre[now];
//			R=max(R,nxt);now=nxt;r=nr;
//		}
//		if(op==0){
//			int nxt=upper_bound(lm+(n+1-p),lm+n+1,b-fpre[n+1-now])-lm;
//			nxt=n+1-nxt;
//			if(x[now]-x[max(nxt,1ll)]>=r)nxt=lower_bound(x+1,x+n+1,x[now]-r)-x;
//			if(nxt==n+1){
//				ans+=pre[now-1];break;
//			}
//			if(nxt==L)fl++;
//			int nr=r-(x[now]-x[nxt]);
//			ans+=pre[now-1]-pre[nxt];
//			L=min(L,nxt);now=nxt;r=nr;
//		}
//		op^=1;if(fl>=2)break;
//	}
//	cout<<"ans="<<ans<<"\n";
//}

void work(int b,int y,int r){
	if(y>x[n]){cout<<b<<" ";return;}
    int p=lower_bound(x+1,x+n+1,y)-x;
    if(r<x[p]-y){cout<<b<<" ";return;}
	int ans=b,op=1,now=p,L=p-1,R=p,flg=0;
	r+=(y-x[L]);
	while(r>=0){
		if(x[R]-x[L]>r)break;
		if(op==1){
			int nxt=n+1,fl=0;
			for(int i=R;i<=n;i++){
				if(a[i]>pre[i-1]-pre[L]+b){
					nxt=i;break;
				}
				if(i<n&&x[i+1]-x[L]>r){
					nxt=i+1;fl=1;break;
				} 
			}
			//cout<<L<<" "<<nxt<<" "<<R<<" "<<fl<<"\n"; 
			if(nxt==n+1){
				ans=b+pre[n]-pre[L];break;
			}
			r-=(x[nxt]-x[L]);
			if(nxt==R)flg++;else flg=0;
			ans=b+pre[nxt-1]-pre[L],R=nxt;
			if(fl)break;if(r==0)break; 
		}
		if(op==0){
			int nxt=0,fl=0;
			for(int i=L;i>=1;i--){
				if(a[i]>pre[R-1]-pre[i]+b){
					nxt=i;break;
				}
				if(i>1&&x[R]-x[i-1]>r){
					nxt=i-1;fl=1;break;
				}
			}
			r-=(x[R]-x[nxt]);
			//cout<<nxt<<"/"<<R<<"\n"; 
			if(nxt==0){
				ans=b+pre[R-1];break;
			}
			if(nxt==L)flg++;else flg=0;
			ans=b+pre[R-1]-pre[nxt],L=nxt;
			if(fl)break;if(r==0)break; 
		}
		op^=1;if(flg>=2)break;
	}
	cout<<ans<<" ";
}

void work2(){
	for(int i=1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		int p1=upper_bound(rm+1,rm+n+1,b)-rm-1;
		int p2=upper_bound(x+1,x+n+1,y+r)-x-1;
		int nxt=min(n,min(p1,p2));
		cout<<b+pre[nxt]<<" ";
	}
	cout<<"\n";
}

signed main(){
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	//int cnt=0;
	while(t--){
		//cnt++;
		cin>>n>>q;
		for(int i=0;i<=n+1;i++){
			rm[i]=-INF;lm[i]=-INF;
		}
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=x[1]-1;
		for(int i=1;i<=n;i++){
			rm[i]=a[i]-pre[i-1];
			//cout<<rm[i]<<"*";
			rm[i]=max(rm[i],rm[i-1]);
			fa[i]=a[n+1-i];pre[i]=pre[i-1]+a[i];
		}
		//cout<<"\n"; 
		for(int i=1;i<=n;i++){
			lm[i]=fa[i]-fpre[i-1];
			//cout<<lm[i]<<"*"; 
			lm[i]=max(lm[i],lm[i-1]);
			fpre[i]=fpre[i-1]+fa[i];
		}
		//cout<<"\n";
		if(c>=15&&c<=17){work2();continue;}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			work(b,y,r); 
		}
		cout<<"\n";
	}
}
/*
这题有个性质啊，就是同一个方向上的翻转的点一定大于上一个点的两倍
 
使用lower_bound不如用反序列 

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
3 126
2 30 30
-1000000000 0 1000000000
13 -1 1000000000000000
2 999999999 2
29 999999999 1
30 999999999 1000000000000000
28 -999999999 2000000000
6 -999999999 1999999998
1 1 2147483649
23 -999999999 1000000000000000
23 -999999999 1999999999
19 -1 1
21 -1 1000000000
22 -999999999 1000000000000000
13 -1 2
20 999999999 1
18 -999999999 1000000000000000
28 -999999999 2147483647
28 -999999999 1999999998
27 -1 2
6 -999999999 1000000000000000
15 -999999999 1999999998
1 1 2147483647
23 -999999999 2000000000
3 -999999999 1000000000000000
14 1 999999998
30 999999999 2
9 -1 1
22 -999999999 1999999999
8 999999999 2
25 1 999999998
1 1 1999999999
1 1 1000000000
26 999999999 1
14 1 1000000000000000
24 -999999999 1999999999
19 -1 1000000000000000
30 -1 1
25 1 999999999
28 999999999 1000000000000000
28 -999999999 999999998
15 -999999999 1000000000000000
16 1 1000000000000000
1 1 999999998
24 -999999999 2000000000
25 1 1000000000000000
3 -999999999 999999998
28 -999999999 2147483649
10 -1 1000000001
5 1 999999998
17 999999999 1000000000000000
24 -999999999 1000000000000000
1 1 2147483648
29 -999999999 999999999
3 -999999999 999999999
5 1 999999999
2 999999999 1
7 999999999 1000000002
4 999999999 1
20 999999999 2
28 -999999999 1999999999
14 1 999999999
28 -999999999 2147483648
18 -999999999 2000000000
23 -999999999 1999999998
28 999999999 1000000002
4 999999999 2
11 -999999999 999999998
18 -999999999 1999999999
7 999999999 1000000000
10 -1 1000000000
21 -1 1000000000000000
12 -1 2
10 -1 1000000002
5 1 1000000000000000
17 999999999 1
24 -999999999 1999999998
26 999999999 2
6 -999999999 1999999999
1 1 999999999
12 -1 1
8 999999999 1
21 -1 1000000001
9 -1 1000000000000000
9 -1 2
4 999999999 1000000000000000
15 -999999999 2000000000
22 -999999999 1999999998
10 -1 1000000000000000
18 -999999999 1999999998
3 -999999999 1000000000
14 1 1000000000
11 -999999999 1000000000
1 1 1999999998
28 999999999 1000000001
7 999999999 1000000001
7 999999999 1000000000000000
13 -1 1
28 999999999 1000000000
29 -999999999 999999998
1 1 1000000000000000
27 -1 1000000000000000
16 1 2000000000
17 999999999 2
16 1 1999999999
1 1 2000000000
12 -1 1000000000000000
6 -999999999 2000000000
30 999999999 1
16 1 1999999998
8 999999999 1000000000000000
11 -999999999 1000000000000000
28 -999999999 999999999
21 -1 1000000002
20 999999999 1000000000000000
29 -1 1
15 -999999999 1999999999
27 -1 1
19 -1 2
28 -999999999 1000000000
2 999999999 1000000000000000
26 999999999 1000000000000000
11 -999999999 999999999
29 -999999999 1000000000
25 1 1000000000
5 1 1000000000
22 -999999999 2000000000
29 -999999999 1000000000000000
*/

