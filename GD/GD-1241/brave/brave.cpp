#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;
int c,T,dis;
int n,Q,a[N],x[N],f[N],st[N][20],st2[N][20];
int lg[N];
int now,wh,li,tim;
bool turn;
int query1(int l,int r)	{
	int len =r-l+1;
	return max(st[l][lg[len]], st[r-(1LL<<(lg[len]))+1][lg[len]]);
}
int query2(int l,int r)	{
	int len =r-l+1;
	return max(st2[l][lg[len]], st2[r-(1LL<<(lg[len]))+1][lg[len]]);
}
void solve()	{
	cin>>n>>Q;
	for(int i=1;i<=n;i++)	cin>>a[i], f[i] =f[i-1]+a[i];
	lg[1] =0;
	for(int i=1;i<=n;i++)	cin>>x[i],st[i][0] =a[i]-f[i-1],st2[i][0] =a[i]+f[i];
	for(int i=2;i<=n;i++)	lg[i] =lg[i>>1]+1;//cout<<lg[i]<<' ';
//	cout<<'\n';
	for(int i=1;i<=n;i++)	{
		for(int j=1;j<=lg[n];j++)		st[i][j] = st2[i][j] = LLONG_MIN;
	}
	for(int j=1;j<=lg[n];++j)	{
		for(int i=1;i+(1LL<<j)-1<=n;i++)	{
			st[i][j]=max(st[i][j-1],st[i+(1LL<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1LL<<(j-1))][j-1]);
//			cout<<i<<":"<<(1LL<<j)<<":"<<st[i][j]<<'\n';
		}	
	}
//	for(int i=1;i<=n;i++)	cout<<st[i][0] << ' ';
//	cout<<'\n';
//	for(int i=1;i<=n;i++)	{
//		for(int j=i+1;j<=n;j++)	{
//			cout<<i<<","<<j<<":" << query1(i,j)<<'\n';
//		}
//	}
//	build(1,1,n);
	while(Q--)	{
		cin>>now>>wh>>li;
		tim =0;
		int l=1,r=n,kl =0;
		while(l<=r)	{
			int mid =l+r>>1;
			if(x[mid] >wh)	{
				r =mid-1;
				kl =mid;
			}
			else l =mid+1;
		}
		if(!kl)	{
			cout<<now<<' ';
			continue;
		}
//		cout <<"first"<<kl<<'\n';
		dis=x[kl]-wh;
		if(dis>li)	{
			cout<<now<<' ';
			continue;
		} else if(dis==li){
			if(now >=a[kl])	now+=a[kl];
			cout<<now<<' ';
			continue;
		}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9

6 0 10
*/
		turn =1;
		l=kl-1,r=kl;
//		cout<<tim<<' '<<wh<<'\n';
		while(1)	{
			if(turn)	{
				dis =x[r]-wh;
				if(tim+dis >li)	break;
				else if(dis+tim==li){
					if(now >=a[r])	now+=a[r];
					break;
				}
				tim +=dis;
				int ll=r,rr =n;
				int g =0;
				while(ll<=rr)	{
					int mid =ll+rr>>1;
					if(now-f[r-1] >=query1(r,mid) && tim+ x[mid]-x[r] <=li)	{
						ll = mid+1;
						g =mid;
					}else rr =mid-1;
				}
//				cout<<g<<'\n';
				if(!g)	{
					wh = x[r];
//					cout<<wh<<'\n';
					turn =0;
					continue;
				}
				if(g ==n)	{
					tim += x[g]-x[r];
					now += f[g]-f[r-1];
					r =g;
					wh = x[g];
					break;
				}else {	
					tim += x[g+1]-x[r];
					now += f[g] - f[r-1];
					r =g+1;
					wh =x[g+1];
					turn = 0;
				}
			}else{
				dis = wh-x[l];
				if(tim+dis>li)	break;
				else if(tim+dis==li)	{
					if(now >=a[l])	now+=a[l];
					break;
				}
				tim += dis;
//				cout<<tim<<'\n';
				int ll=1,rr =l;
//				cout <<":"<<l<<'\n';
				int h =0;
				while(ll<=rr)	{
					int mid =ll+rr>>1;
//					cout << now -f[l] <<' ' << query2(mid,l) << '\n';
					if(now +f[l] >= query2(mid,l) && tim + x[l]-x[mid] <=li)	{
						rr =mid-1;
						h=mid;
					}	else ll =mid+1;
				}
//				cout<<h<<'\n';
				if(!h)	{
					turn =1;
					wh =x[l];
					continue;
				}
				if(h==1)	{
					now += f[l];
					break;
				}
				turn =1;
				tim += x[l] - x[h-1];
				now += f[l] -f[h-1];
				if(h-1==l)	break;
				l =h-1;
				wh = x[l]; 
			}
		}
		cout<<now<<' ';
	}
	cout<<'\n';
}
signed main()	{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(cin>>c>>T;T--;)		solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
//struct node{
//	int maxn,l,r;
//}tr[N<<2];
//void pu(int x)	{
//	tr[x].maxn =max(tr[x<<1].maxn,tr[x<<1|1].maxn);
//} 
//void build(int x,int l,int r)	{
//	tr[x].l=l,tr[x].r=r;
//	tr[x].maxn =LLONG_MIN;
//	if(l==r)	{
//		tr[x].maxn =a[l]-f[l-1];
//		return;
//	}
//	int mid =l+r>>1;
//	build(x<<1,l,mid),build(x<<1|1,mid+1,r);
//	pu(x);
//}
//int query(int x,int l,int r)	{
//	if(l<=tr[x].l && tr[x].r<=r)	return tr[x].maxn;
//	int mid =tr[x].l+tr[x].r>>1, cnt =LLONG_MIN;
//	if(l<=mid)		cnt=max(cnt,query(x<<1,l,r));
//	if(r>mid)	cnt =max(cnt,query(x<<1|1,l,r));
//	return cnt; 
//}
*/

