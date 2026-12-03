#include <iostream>
#define mian main
/*>-<*/
#define maxn 2000006
#define mod 1000000007
#define lc (now*2)
#define rc (now*2+1)
#define mid ((l+r)/2) 

using namespace std;
typedef long long ll;

int c,t,n,m;
ll answ,sum;

int arr[maxn],laz[maxn];

/*
why ?
what do suppose to do??

i tried

i tired

nooooo i want more
*/ 

void build(int now,int l,int r){
	if(l==r){
		cin>>arr[now];
	}
	else{
		build(lc,l,mid);
		build(rc,mid+1,r);
		arr[now]=arr[lc]+arr[rc];
	}
}

void push_down(int now,int l,int r){
	if(l==r) return;
	arr[lc]=laz[now]*(mid-l+1);
	arr[rc]=laz[now]*(r-mid);
	laz[lc]=laz[now];
	laz[rc]=laz[now];
	laz[now]=0;
}

ll query(int now,int l,int r,int ll,int rr){
//	cout<<l<<"AAA "<<r<<'\n';
	push_down(now,l,r);
	if(ll<=l && r<=rr){
		return arr[now];
	}
	else{
		long long ret=0;
		if(mid>=ll) ret+=query(lc,l,mid,ll,rr);
		if(mid+1<=rr) ret+=query(rc,mid+1,r,ll,rr);
		return ret;
	}
}

void modify(int now,int v,int l,int r,int ll,int rr){
//	cout<<l<<' '<<r<<' '<<ll<<' '<<rr<<'\n';
	push_down(now,l,r);
	if(ll<=l && r<=rr){
		arr[now]=(r-l+1)*v;
		laz[now]=v;
	}
	else{
		if(mid>=ll) modify(lc,v,l,mid,ll,rr);
		if(mid+1<=rr) modify(rc,v,mid+1,r,ll,rr);
		arr[now]=arr[lc]+arr[rc];
	}
}

ll qp(ll x,ll y){
	ll ans=1;
	while(y>0){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}

int mian(){
//	cin.tie(0);
//	ios::sync_with_stdio(0);
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	cin>>c>>t;
	for(int o=0;o<t;o++){
		answ=0;
		cin>>n>>m;
//		for(int i=1;i<=n;i++){
//			cin>>o[i];
//		}
		build(1,1,n);
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					modify(1,k,1,n,i,j);
					sum=query(1,1,n,i,j);
					answ=(answ+qp(m,sum))%mod;
				}
			}
		}
		cout<<answ<<'\n';
	}
	
	return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
