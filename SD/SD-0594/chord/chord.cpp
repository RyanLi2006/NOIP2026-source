#include<bits/stdc++.h>
#define ll long long
#define pt printf
using namespace std;
ll p,t;
ll minn=0;
ll maxm=1;
ll c,d;
ll u,uu;
//u==n
ll ooo=0;          ll ppp=0;       ll x=0;
//大的 =a+x+u     小的=a+x          X 

ll minnn=0,maxxm=1;
void maxx()
{
	ll aa=ppp+x,bb=ooo+x,cc=0,dd=0;
	while(1)
	{
//		printf("%lld %lld %lld %lld\n",aa,bb,cc,dd);
		cc=aa-bb;
		if(cc<0)
		{
			cc=0-cc;
		}
		if(aa<=bb)
		{
			dd=aa;
		}
		else
		{
			dd=bb;
		}
		if(bb==cc)
		{
			maxxm=cc;
			break;
		}
		if(cc==1)
		{
			maxxm=1;
			break;
		}
		aa=cc;
		bb=dd;
	}
	ll lppp=ppp+x;
	ll looo=ooo+x;
	minnn=lppp/maxxm;
	minnn*=looo;
//	printf("ppp:%lld %lld %lld %lld\n\n\n\n\n\n",ppp,ooo,minnn,maxxm);
}




void xxx()
{
	ll qwertyuiop=100000000000000;
	if(ppp==u)
	{
		x=0;
	}
	else if(ppp>u)
	{
		ll qqq=ppp/u+1;
		x=qqq*u-ppp;
	}
	else
	{
		//ppp<u
		x=u-ppp;
		maxx();
		qwertyuiop=minnn;
//		printf("%lld %lld\n",maxxm,x);
		maxxm=1;
		minnn=0;
		if(2*ppp<u)
		{
			ll i=u/ppp;
			ll j=u/i;
			x=j-ppp;
		}
	}
	maxx();
	if(qwertyuiop<minnn)
	{
		minnn=qwertyuiop;
	}
}


// 最小公倍数 ==minn    最大共== maxm 
void max()
{
	ll aa=c,bb=d,cc=0,dd=0;
	while(1)
	{
		cc=aa-bb;
		if(cc<0)
		{
			cc=0-cc;
		}
		if(aa<=bb)
		{
			dd=aa;
		}
		else
		{
			dd=bb;
		}
		if(bb==cc)
		{
			maxm=cc;
			break;
		}
		if(cc==1)
		{
			maxm=1;
			break;
		}
		aa=cc;
		bb=dd;
	}
	minn=c/maxm;
	minn*=d;
}


ll power=100000000000;
void force()
{
	ll ggg=0;ll qwertyuiop=0;
	ll xx=0;ll yy=0;
	for(ll i=0;i<10000;i++)
	{
		xx=c+i;
		yy=d+i;
		ll aa=xx,bb=yy,cc=0,dd=0;
		while(1)
		{
			cc=aa-bb;
			if(cc<0)
			{
				cc=0-cc;
			}
			if(aa<=bb)
			{
				dd=aa;
			}
			else
			{
				dd=bb;
			}
			if(bb==cc)
			{
				ggg=cc;
				break;
			}
			if(cc==1)
			{
				ggg=1;
				break;
			}
			aa=cc;
			bb=dd;
		}
		qwertyuiop=xx/ggg;
		qwertyuiop*=yy;
		if(qwertyuiop<power)
		{
//		printf("%lld\n",i);
			power=qwertyuiop;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&p,&t);
	for(int asdfghjkl=0;asdfghjkl<t;asdfghjkl++)
	{
		ll a,b;
		ll ret=0;
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			pt("%lld\n",a);
			continue;
		}
		if(a==1)
		{
			pt("%lld\n",b);
			continue;
		}
		if(b==1)
		{
			pt("%lld\n",a);
			continue;
		}
		
		if(a%b==0)
		{
			pt("%lld\n",a);
			continue;
		}
		if(b%a==0)
		{
			pt("%lld\n",b);
			continue;
		}
		u=a-b;
		uu=b-a;
		if(uu>u)
		{
			u=uu;
			ooo=b;//a+u
			ppp=a;
//只用算a+x和u的最大公约数       ret=(a+x+u)*(a+x)/gcd(a+x,u); 
		}
		else
		{
			ooo=a;//b+u
			ppp=b;
		}
		
		if(uu==1 || u==1)
		{
			minn=a*b;
			pt("%lld\n",minn);
			continue;
		}
		
		c=a;
		d=b;
		
		if(a+b<100000000)
		{
			force();
			pt("%lld\n",power);
			power=10000000000000;
		}
		else
		{
	//		printf("%lld %lld %lld %lld %lld\n",minn,minnn,x,ppp,ooo);
			max();
	//		printf("%lld %lld %lld %lld %lld\n",minn,minnn,x,ppp,ooo);
			xxx();
	//		printf("%lld %lld %lld %lld %lld\n",minn,minnn,x,ppp,ooo);
			minn=min(minn,minnn);
			pt("%lld\n",minn);		
		}
		maxm=1;
		minn=0;
		maxxm=1;
		minnn=0;
	}
	return 0;
} 


