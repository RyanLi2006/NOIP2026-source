#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+5,K=log2(N)+1;
int c,t,n,q,a[N],sum[N],x[N],b,y,r,k;
int rimx[N][K],lemx[N][K];
int check_ri(int l,int r)
{
	int k=log2(r-l+1);
	return max(rimx[l][k],rimx[r-(1<<k)+1][k]);
}
int check_le(int l,int r)
{
	int k=log2(r-l+1);
	return max(lemx[l][k],lemx[r-(1<<k)+1][k]);
}
int get_ri_pos(int b,int pos)
{
	if(check_ri(pos,n)<=b-sum[pos-1])	return n+1;
	int l=pos,r=n;
	while(r>l)
	{
		int mid=l+r>>1;
		if(check_ri(l,mid)>b-sum[pos-1])	r=mid;
		else	l=mid+1;
	}
	return l;
}
int get_le_pos(int b,int pos)
{
	if(check_le(1,pos)<=b+sum[pos])	return 0;
	int l=1,r=pos;
	while(r>l)
	{
		int mid=l+r>>1;
		if(check_le(mid+1,r)>b+sum[pos])	l=mid+1;
		else	r=mid;
	}
	return l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)	cin>>x[i];
		x[0]=x[1]-1,x[n+1]=x[n]+1;
		for(int i=1;i<=n;i++)	rimx[i][0]=a[i]-sum[i-1],lemx[i][0]=a[i]+sum[i];
		k=log2(n);
		for(int i=1;i<=k;i++)	for(int j=1;j+(1<<i)-1<=n;j++)	rimx[j][i]=max(rimx[j][i-1],rimx[j+(1<<i-1)][i-1]),lemx[j][i]=max(lemx[j][i-1],lemx[j+(1<<i-1)][i-1]);
//		for(int i=0;i<=k;i++)
//		{
//			for(int j=1;j<=n;j++)	cout<<lemx[j][i]<<" ";
//			cout<<"\n";
//		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			int pos=upper_bound(x+1,x+n+1,y)-x;
			bool dir=0;		//0:positive 1:negative
			if(pos==n+1)
			{
				cout<<b;
				if(i!=q)	cout<<" ";
				continue;
			}
			int ti=x[pos]-y,lpos=pos-1,rpos=pos;
			if(b<a[pos])	dir=!dir,ti+=x[rpos]-x[lpos],pos--;
			while(ti<=r&&pos>=1&&pos<=n)
			{
				if(!dir)
				{
					int nxt=get_ri_pos(b,pos);
					if(nxt==pos)	break;		//fw
					int need_ti=x[nxt]-x[pos];
					if(ti+need_ti>r)
					{
						int res_ti=r-ti;
						int final_pos=upper_bound(x+1,x+n+1,x[pos]+res_ti)-x-1;	//<=
						b+=sum[final_pos]-sum[pos-1];
						break;
					}
					rpos=nxt,ti+=need_ti,b+=sum[nxt-1]-sum[pos-1];
					if(nxt==n+1)	break;
					pos=lpos,ti+=x[rpos]-x[lpos];
				}
				else
				{
					int nxt=get_le_pos(b,pos);
					if(nxt==pos)	break;
					int need_ti=x[pos]-x[nxt];
					if(ti+need_ti>r)
					{
						int res_ti=r-ti;
						int final_pos=lower_bound(x+1,x+n+1,x[pos]-res_ti)-x;	//>=
						b+=sum[pos]-sum[final_pos-1];
						break;
					}
					lpos=nxt,ti+=need_ti,b+=sum[pos]-sum[nxt];
					if(nxt==0)	break;
					pos=rpos,ti+=x[rpos]-x[lpos];
				}
				dir=!dir;
			}
			cout<<b;
			if(i!=q)	cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
T2ganjuebushihennan
-------------------------------
Part2:
jiushinagesbyanglidaantmdjuranmeiyouhangmokonggewokanwobiduozhalehaiyiweiguawanle
jieguodakaiyikanshihangmokonggedeshiwcle
ranhouwobahangmokonggegaiwanzhihfaxiandaxiaohaishichahenduo
wozhenmeishaolezhinengchongxinshuchuyibianliangfendaanzaibiduiyixia
ranhoujiuzhaobudaochayile!
wojuedehangmokonggezhegesbdongxikendingbuhuigeiwoguadiaoba
erqieweishenmewoquchuhangmokonggezhihoudaxiaoyijiuchahenduo
wobumingbai
qswlzheyanglizhenshisaomalexiaoyangligeidenamelaodayituowanquanzhaobudaojutinageguale
erqiezhegeshijianyebaozhale
6e5kai1shaishiyoudiansaomalewc
meizhunshiwodesuanfachangshufeichangda
xianbaozhengzhengquexingba
eibuduigangcaipaolegezuidadeyanglifaxianwenjiandaxiaoyouduideshanglezheyetaishenmile
duipaiyidatuoshiyijiuyaohenchangshijian:(
owcwozhidaole
woyouyigedifangdehangmokonggemeishandiao
zheqizhenshenlewc
eiwcwoshibushibuyingdangtongshuduipailiangzuhendadewenjian
haha
ganjuezhengquexingyinggaishiyoudejiushihuibeikachang!!!
weishaduipaiwenjiandaxiaodalejibeizhihoushijianchaojichangawc
haiyou1h10minzhijiekaishipinbao!
zuihouyigedayangliyepaiguolehahaha:)
*/
