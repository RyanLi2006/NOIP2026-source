/*
函数 Rtuo:向右拓展到的最右位置（此处有魔物或者无穷大或者没时间）
函数 Ltuo：向左拓展到的最左位置（此处有魔物或者无穷大或者没时间） 
*/
#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll binl,binr,binmid;
ll lp,rp,midp;
ll n,C,T,q,qzh[500005],a[500005],x[500005],bb;
ll rigs,lefs,newrig,newlef;
ll bbb,xxx,rrr;
ll Rtuo(ll nowp,ll nowb,ll nowr,ll lastr)
{
	//二分 
	binl=lastr+1;
	binr=n+1;
	//找到第一个不可达的点
	while(binl<binr)
	{
		binmid=binl+binr>>1;
		if(nowb+qzh[binmid-1]-qzh[lastr-1]<a[binmid]||nowr<x[binmid]-x[nowp]) binr=binmid;//不可达 
		else binl=binmid+1;
	 } 
	bb+=qzh[binr-1]-qzh[lastr-1];
	return binr;
}
ll Ltuo(ll nowp,ll nowb,ll nowr,ll lastl)
{
	//二分 
	binl=1;
	binr=lastl;
	//找到第一个可达的点(最左边)
	while(binl<binr)
	{
		binmid=binl+binr>>1;
		//cout<<binl<<" "<<binr<<endl;
		if(nowb+qzh[lastl]-qzh[binmid]<a[binmid]||nowr<x[binmid]-x[nowp]) binl=binmid+1;//不可达 
		else binr=binmid;
		//system("pause");
	 } 
	binl--;
	bb+=qzh[lastl]-qzh[binl];
	return binl;
}
ll Sol(ll bnum,ll xx,ll rr)
{ 
	ll nowid;
	bb=bnum;
	//先找位置（第一个大于自己） 
	lp=1;
	rp=n+1;
	while(lp<rp)
	{
		midp=lp+rp>>1;
		if(x[midp]>xx) rp=midp;
		else lp=midp+1;
	}
	if(rp==n+1) return bb;
	rr-=x[rp]-xx;
	bool dir;//1右0左 
	if(rr<0) return bb;
	else
	{
		nowid=rp;
		if(bb>=a[nowid])
		{
			dir=1;
			bb+=a[nowid];
			lefs=nowid;
			rigs=nowid+1;
		}
		else
		{
			dir=0;
			lefs=nowid-1;
			rigs=nowid;
		}
	}
	//lefs和rigs为边界（之后都取不到）
	if(dir==1&&nowid==n+1) return bb;
	if(dir==0&&lefs==0) return bb;
	while(rr>0&&(bb>=a[lefs]||bb>=a[rigs]))
	{
		if(dir==1)
		{
			newrig=Rtuo(nowid,bb,rr,rigs);//bb已经更新完成 
			if(newrig==n+1) return bb;
			rr-=x[newrig]-x[nowid];
			rigs=newrig;
			nowid=newrig;
			dir=0;
		}
		else
		{
			newlef=Ltuo(nowid,bb,rr,lefs);
			if(newlef==0) return bb;
			rr-=x[nowid]-x[newlef];
			lefs=newlef;
			nowid=newlef;
			dir=1;
		 } 
	 } 
	return bb;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[n+1]=(1LL<<61);
		a[n+1]=(1LL<<61);
		x[0]=-(1LL<<61);
		a[0]=(1LL<<61);
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&bbb,&xxx,&rrr);
			printf("%lld ",Sol(bbb,xxx,rrr));
		}
		printf("\n");
	}
	return 0;
}
