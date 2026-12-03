#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18;
struct mos
{
	int val,pos;	
}a[1000005];
int n,q,lg[1000005],pp[1000005];
long long pre[1000005],suf[1000005];
long long pm[500005][22],sm[500005][22];
long long qrp(int l,int r)
{
	int k=lg[r-l+1];
	return max(pm[l][k],pm[r-(1<<k)+1][k]);
}
long long qrs(int l,int r)
{
	int k=lg[r-l+1];
	return max(sm[l][k],sm[r-(1<<k)+1][k]);
}
int query(int pid,long long cb,int dir)
{
	int L=0,R=0,ans=0;
	if(dir==1)
	{
		L=pid,R=n,ans=pid-1;
		while(L<=R)
		{
			int mid=(L+R)>>1;
			if(cb-pre[pid-1]>=qrp(pid,mid)) ans=mid,L=mid+1;
			else R=mid-1;
		}
	}
	else
	{
		L=1,R=pid,ans=pid+1;
		while(L<=R)
		{
			int mid=(L+R)>>1;
			if(cb-suf[pid+1]>=qrs(mid,pid)) ans=mid,R=mid-1;
			else L=mid+1;
		}
	}
	return ans;
}
long long solvebf(int st,long long B,long long lim)
{
	//st,B,lim
	//log once
	int cr=1;
	long long cb=B,ct=0;
	bool lb=0,rb=0,beg=1;
	int lf=upper_bound(pp+1,pp+n+1,st)-pp-1,rf=lf+1;
	int cid=lf;
	//id,id+1
	while(1)
	{
//		cerr<<"p dir="<<cr<<" "<<ct<<" "<<cb<<"\n";
//		cerr<<"rag "<<lf<<" "<<rf<<"\n";
		if(lb&&rb) break;
		int cp=-1;
		int zp=(beg?st:a[cid].pos);
		if(cr==1)
		{
			if(rf>n) break;
			cp=query(rf,cb,cr);
//			cerr<<"cp = "<<cp<<"\n";
//			cerr<<ct+a[cp].pos-zp<<" & "<<lim<<"\n";
			if(cp==rf-1)
			{
				rb=1;
				if(ct+a[cp+1].pos-zp>lim) break;
				ct+=a[cp+1].pos-zp;
				cid=cp+1,rf=cp+1,cr=-cr,beg=0;
				continue;
			}
			cp++;
			if(ct+a[cp].pos-zp>lim)
			{
				int L=rf,R=cp,res=-1;
				while(L<=R)
				{
					int mid=(L+R)>>1;
					if(ct+a[mid].pos-zp<=lim) res=mid,L=mid+1;
					else R=mid-1;
				}
				if(res==-1) break;
				ct+=a[res].pos-zp;
				cb+=pre[res]-pre[rf-1];
				break;
			}
			ct+=a[cp].pos-zp;
			cb+=pre[cp-1]-pre[rf-1];
			cid=cp,rf=cp,cr=(cp>n?cr:-cr),beg=0;
		}
		else if(cr==-1)
		{
			if(lf<1) break;
			cp=query(lf,cb,cr);
//			cerr<<"-cp "<<cp<<"\n";
			if(cp==lf+1)
			{
				lb=1;
				if(ct+zp-a[cp-1].pos>lim) break;
				ct+=zp-a[cp-1].pos;
				cid=cp-1,lf=cp-1,cr=-cr,beg=0;
				continue;
			}
			cp--;
//			cerr<<"ct = "<<ct<<" go "<<cid<<"->"<<cp<<"\n";
			if(ct+zp-a[cp].pos>lim)
			{
				int L=cp,R=lf,res=-1;
				while(L<=R)
				{
					int mid=(L+R)>>1;
					if(ct+zp-a[mid].pos<=lim) res=mid,R=mid-1;
					else L=mid+1;
				}
//				cerr<<"res = "<<res<<"\n";
				if(res==-1) break;
				ct+=zp-a[res].pos;
				cb+=suf[res]-suf[lf+1];
				break;
			}
			ct+=zp-a[cp].pos;
			cb+=suf[cp+1]-suf[lf+1];
			cid=cp,lf=cp,cr=(cp<1?cr:-cr),beg=0;
		}
	}
	return cb;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].val;
	for(int i=1;i<=n;i++) cin>>a[i].pos,pp[i]=a[i].pos;
	a[0].val=0,a[0].pos=a[1].pos-1;
	a[n+1].val=0,a[n+1].pos=a[n].pos+1;
	pre[0]=0,suf[n+1]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i].val;
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i].val;
	pre[n+1]=pre[n],suf[0]=suf[1];
	for(int i=1;i<=n;i++) pm[i][0]=a[i].val-pre[i-1];
	for(int i=n;i>=1;i--) sm[i][0]=a[i].val-suf[i+1];
	for(int j=1;j<=lg[n];j++) for(int i=1;i+(1<<j)-1<=n;i++) pm[i][j]=max(pm[i][j-1],pm[i+(1<<(j-1))][j-1]);
	for(int j=1;j<=lg[n];j++) for(int i=1;i+(1<<j)-1<=n;i++) sm[i][j]=max(sm[i][j-1],sm[i+(1<<(j-1))][j-1]);
	while(q--)
	{
		long long st,B,lim;cin>>B>>st>>lim;
		cout<<solvebf(st,B,lim);
		if(q!=0) cout<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=2;i<=500002;i++) lg[i]=lg[i>>1]+1; 
	int cid,t;cin>>cid>>t;
	for(int i=1;i<=t;i++) solve();
	return 0;
}
/*
b-ps[i]>=a[k]-ps[k-1]
a<=>b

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
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000

0 1
6 1
2 2 1 1 1 1
-6 -4 -2 0 2 4
2 -275598320 1000

0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1

0 1
6 6
2 1 8 2 1 1
-6 -4 -2 0 2 4
1 -5 6
1 -5 7
1 -5 8
1 -5 1000
1 -5 1000
2 -5 1000

0 1
6 1
2 1 8 2 1 1
-6 -4 -2 0 2 4
1 -5 7
*/
