#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N],ans[N];
int c,T;
struct que
{
	int b,y,r,id;
}qr[N];

bool cmpb(que i,que j){return i.b<j.b;}

namespace sub1
{
	int sa[N],pr[N],sf[N];
	//pr[i] 表示当前最多到 i 这里，走不动了（i 也打不动），向左跳最远跳到哪里第二次走不动 
	//那么，a[pr[i]]<sa[i-1]-sa[pr[i]-1]+b pr[i] 要最小才行 ，当 b 更大时，pr[i] 显然会更小 
	//sf[i] 表示当前最多到 i 这里，走不动了（i 也打不动），向右跳最远跳到哪里第二次走不动 
	//那么，a[sf[i]]<sa[sf[i]-1]-sa[i]+b sf[i] 要最大才行，当 b 更大时，sf[i] 显然会更大 
	void solve()
	{
		for(int i=1;i<=n;i++) sa[i]=pr[i]=sf[i]=0;
		for(int i=1;i<=n;i++) sa[i]=sa[i-1]+a[i],pr[i]=i-1,sf[i]=i+1;
		sort(qr+1,qr+q+1,cmpb);
		for(int i=1;i<=q;i++)
		{
//			cout<<qr[i].id<<endl;
			for(int j=0;j<=(15<=c&&c<=17?0:n);j++)
			{
				while(pr[j]>1&&a[pr[j]]<=max(0ll,sa[j-1]-sa[pr[j]-1])+qr[i].b) pr[j]--;
				if(a[pr[j]]<=sa[j-1]-sa[pr[j]-1]+qr[i].b) pr[j]=0;
				while(sf[j]<n&&a[sf[j]]<=max(0ll,sa[sf[j]-1]-sa[j])+qr[i].b) sf[j]++;
				if(a[sf[j]]<=sa[sf[j]-1]-sa[j]+qr[i].b) sf[j]=n+1;
			}
			if(15<=c&&c<=17)
			{
				ans[qr[i].id]=qr[i].b+max(0ll,sa[sf[0]-1]);
				continue;
			}
			int nr=upper_bound(x+1,x+n+1,qr[i].y)-x;
			int nl=nr-1;
			if(nr>n) {ans[qr[i].id]=qr[i].b;continue;} 
			if(sf[nl]>n) {ans[qr[i].id]=qr[i].b+sa[n]-sa[nr-1];continue;}
			int t=sf[nl],len=x[sf[nl]]-qr[i].y,dir=1,L=nl,R=sf[nl]; //t 表示当前卡在了 t，距离为 len，当前方向为 dir
			while(true)
			{
				if(dir==-1) //往左走的时候卡住了 
				{
					int tt=sf[t];
					if(tt<=R) break;
					if(tt>n)
					{
						R=tt;
						len+=x[n]-x[t];
						break;
					}
					R=tt;
					len+=x[tt]-x[t];
					if(len>qr[i].r) break;
					t=tt;
					dir=-1;
				}
				else
				{
					int tt=pr[t];
//					if(qr[i].id==1) cout<<t<<'*'<<pr[t]<<endl; 
					if(tt>=L) break;
					if(tt<1)
					{
						L=tt;
						len+=x[t];
						break;
					}
					L=tt;
					len+=x[t]-x[tt];
					if(len>qr[i].r) break;
					t=tt;
					dir=1;
				}
			}
			if(dir==1) while(len>qr[i].r) len-=(x[R]-x[R-1]),R--;
			if(dir==-1) while(len>qr[i].r) len-=(x[L+1]-x[L]),L++;
			ans[qr[i].id]=qr[i].b+max(0ll,sa[min(R-1,n)]-sa[max(L+1,1ll)-1]);
		}
	}
}

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++) cin>>qr[i].b>>qr[i].y>>qr[i].r,qr[i].id=i;
	for(int i=1;i<=q;i++) ans[i]=0;
	if(c<=9||15<=c&&c<=17) sub1::solve();
	for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
	cout<<endl;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}

