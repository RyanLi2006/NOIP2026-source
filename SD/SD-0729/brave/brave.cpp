#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q,a[N],x[N],t[N<<2],lmn[N<<2],rmn[N<<2];
struct node{
	int pos,val;
};
void build(int o,int l,int r)
{
	if(l==r)
	{
		t[o]=lmn[o]=rmn[o]=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(o*2,l,mid);
	build(o*2+1,mid+1,r);
	t[o]=t[o*2]+t[o*2+1];
	lmn[o]=max(lmn[o*2],lmn[o*2+1]-t[o*2]);
	rmn[o]=max(rmn[o*2+1],rmn[o*2]-t[o*2+1]);
}
void clear(int o,int l,int r)
{
	t[o]=lmn[o]=rmn[o]=0;
	if(l==r) return ;
	int mid=(l+r)>>1;
	clear(o*2,l,mid);
	clear(o*2+1,mid+1,r);
}
node Ql(int o,int l,int r,int nl,int w)
{
	//cout<<"#"<<o<<" "<<l<<" "<<r<<" "<<lmn[o]<<" "<<t[o]<<" "<<w<<"\n";
	node nw;
	int mid=(l+r)>>1;
	if(l>=nl) 
	{
		if(w>=lmn[o]) return {r,w+t[o]};
		if(l==r) return {l-1,w};
		if(w>=lmn[o*2]) return Ql(o*2+1,mid+1,r,nl,w+t[o*2]);
		else return Ql(o*2,l,mid,nl,w);
	}
	if(nl<=mid)
	{
		nw=Ql(o*2,l,mid,nl,w);
		if(nw.pos<mid) return nw;
		w=nw.val;
	}
	return Ql(o*2+1,mid+1,r,nl,w);
}
node Qr(int o,int l,int r,int nr,int w)
{
	//cout<<"#"<<o<<" "<<l<<" "<<r<<" "<<lmn[o]<<" "<<t[o]<<" "<<w<<"\n";
	node nw;
	int mid=(l+r)>>1;
	if(r<=nr)
	{
		if(w>=rmn[o]) return {l,w+t[o]};
		if(l==r) return {l+1,w};
		if(w>=rmn[o*2+1]) return Qr(o*2,l,mid,nr,w+t[o*2+1]);
		else return Qr(o*2+1,mid+1,r,nr,w);
	}
	if(nr>mid)
	{
		nw=Qr(o*2+1,mid+1,r,nr,w);
		if(nw.pos>mid+1) return nw;
		w=nw.val;
	}
	return Qr(o*2,l,mid,nr,w);
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	build(1,1,n);
	/*node f=Ql(1,1,n,1,1);
	cout<<f.pos<<" "<<f.val;
	return ;*/
	/*node fnw=Qr(1,1,n,5,8);
	cout<<fnw.pos<<" "<<fnw.val<<"\n";
	return ;*/
	for(int k=1;k<=q;k++)
	{
		if(k!=1) cout<<" ";
		int b,y,tim;
		cin>>b>>y>>tim;
		int r=lower_bound(x+1,x+n+1,y)-x;
		int l=r-1,i=r;
		if(r==n+1)
		{
			cout<<b;
			continue;
		}
		tim-=x[r]-y;
		if(tim<0)
		{
			cout<<b;
			continue;
		}
		if(tim==0)
		{
			if(b>=a[r]) b+=a[r];
			cout<<b;
			continue;
		}
		int op=1;
		node nw;
		while(tim)
		{
			//cout<<"**"<<op<<" "<<i<<" "<<tim<<" "<<l<<" "<<r<<"\n";
			if(l>=1&&r<=n&&a[l]>b&&a[r]>b) break;
			if(op==1)
			{
				if(r>n) break;
				nw=Ql(1,1,n,r,b);
				int j=nw.pos;
				b=nw.val;
				op=0;
			//	cout<<"#"<<i<<" "<<j<<" "<<nw.val<<"\n";
				if(j==r-1)
				{
					tim-=x[r]-x[i];
					i=r;
					if(tim<0) break;
					continue;
				}
				if(x[j]-x[i]<=tim)
				{
					tim-=x[j]-x[i];
					i=j;
					r=j+1;
				}
				else
				{
					while(j>=r&&x[j]-x[i]>tim) b-=a[j],j--;
					tim-=x[j]-x[i];
					i=j;
					r=j+1;
					//cout<<j<<" ";
					break;
				}
				if(r>n) break;
			}
			else
			{
				if(l<1) break;
				nw=Qr(1,1,n,l,b);
				int j=nw.pos;
				b=nw.val;
				op=1;
		//		cout<<"#"<<i<<" "<<j<<" "<<nw.val<<"\n";
				if(j==l+1)
				{
					tim-=x[i]-x[l];
					i=l;
					if(tim<0) break;
					continue;
				}
				if(x[i]-x[j]<=tim)
				{
					tim-=x[i]-x[j];
					i=j;
					l=j-1;
				}
				else
				{
					while(j<=l&&x[i]-x[j]>tim) b-=a[j],j++;
					tim-=x[i]-x[j];
					i=j;
					l=j-1;
					break;
				}
				if(l<1) break;
			}
		}
		cout<<b; 
	}
	cout<<"\n";
	for(int i=1;i<=n;i++) a[i]=x[i]=0;
	clear(1,1,n);
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

34 107 16 102 10 25


0 1
6 6
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
568585667 -622210942 16
792791472 -622210915 41
854195413 -622210928 489
259979758 -622210917 369
863780141 -622210892 266
907677565 -622210936 22

568585667 2221091817 3568684763 687376370 863780141 2451242295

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
2 1 2 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

2 2 2 2 2 3

*/
