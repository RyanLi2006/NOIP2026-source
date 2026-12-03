#include <bits/stdc++.h>
using namespace std;

const bool DEBUG=false;
#define WHENDEBUG if(DEBUG)

#define int unsigned long long
#define rd "%llu"
#define inf_(x) WHENDEBUG printf(#x);
#define px_(id,x) WHENDEBUG printf(#x " : " id " ; ",x);
#define p_(x) px_(rd,x)
#define n_ WHENDEBUG printf("\n");
#define re(x) memset(x,0,sizeof(x))
#define fore(a,b,c) for(a b=0;b<c;b++)

namespace marlin
{
	int c,t;
	int gcd(int a,int b)
	{
		if (!b) return a;
		return gcd(b,a%b);
	}
	void main()
	{
		scanf(rd rd,&c,&t);
		int a,b;
		fore(int,ti,t)
		{
			scanf(rd rd,&a,&b);
			if (a>b) swap(a,b);
			int d=b-a;
			int ans=a*b/gcd(a,b);
			p_(ans) n_;
			int ori=a;
			if (d<a)
			{
				b-=a-d;
				a=d;
				p_(a) p_(b) n_;
				p_(ori) p_(ori-a+1) n_;
				for (register int i=ori-a+1;(i+a-ori)<=d;i++)
				{
					//p_(i) n_;
					if (i%d) continue;
					p_(i) n_;
					if (a+i<ori) break;
					int a2=a+i,b2=b+i;
					ans=min(ans,a2*b2/gcd(a2,b2));
					p_(i) p_(ans) n_;
				}
			}
			else{
				for (register int i=1;i*i<=d;i++)
				{
					if (d%i) continue;
					int val=d/i;
					if (val<ori) break;
					int b2=b+val-a;
					ans=min(ans,val*b2/gcd(val,b2));
					p_(i) p_(ans) n_;
				}
			}
			//p_(a) p_(b) n_; 
			/*
			else
			{
				for (register int i=1;i<d;i++)
				{
					int a2=a+i,b2=b+i;
					int r=a2*b2/gcd(a2,b2);
					if(r<ans)
					{
						ans=r; 
						p_(i) p_(ans) n_;
					} 
				}
			}*/
			b+=d-a;
			a=d;
			printf(rd "\n",ans);
		}
	}
}

signed main()
{
	//freopen("chord1.in","r",stdin);
	WHENDEBUG{}else freopen("chord.in","r",stdin);
	WHENDEBUG{}else freopen("chord.out","w",stdout);
	marlin::main();
	return 0;
}
