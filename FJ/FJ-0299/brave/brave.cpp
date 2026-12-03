#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll qread()
{
	char c=getchar();
	ll x=0,f=1;
	for(;!isdigit(c);c=getchar())if(c=='-')f*=-1;
	for(;isdigit(c);c=getchar())x=x*10+c-'0';
	return x*f;
}

struct monster
{
	ll x,a;
};

vector<monster>w;
ll l,q,c,t,n,b,y,r,lt,rt,lst,now,di;

ll cfind(ll rot)
{
	if(rot<w[0].x)return -1;
	if(rot>w[w.size()-1].x)return w.size()-1;
	int r=w.size()-1,l=0,mid,ans;
	while(r>=l)
	{
		mid=(r-l)/2+l;
		if(w[mid].x>rot)r=mid-1;
		else ans=mid,l=mid+1;
	}
	return ans;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=qread();t=qread();
	while(t--)
	{
		w.clear();
		n=qread();
		q=qread();
		w.resize(n);
		for(int p=0;p<n;p++)w[p].a=qread();
		for(int p=0;p<n;p++)w[p].x=qread();
		for(int p=0;p<q;p++)
		{
			b=qread();y=qread();r=qread();
			lt=cfind(y);
			rt=lt+1;
			//cout<<"LT:"<<lt<<endl<<"RT:"<<rt<<endl;
			di=1;
			now=y;
			while(r)
			{
			//	cout<<"ATK:"<<b<<endl<<"TIME:"<<r<<endl<<"NOW:"<<now<<endl;
				if(di)
				{
					if(rt==w.size())break;
					r-=abs(w[rt].x-now);
					if(r>=0)
					{
						if(b>=w[rt].a)
						{
							b+=w[rt].a;
							now=w[rt].x;
							rt+=1;
						}
						else
						{
							di=0;
							if(lst==lt)break;
							lst=rt;
							now=w[rt].x;
						}
					}
					else
					{
						break;
					}
				}
				else
				{
					if(lt==-1)break;
					r-=abs(w[lt].x-now);
					if(r>=0)
					{
						if(b>=w[lt].a)
						{
							b+=w[lt].a;
							now=w[lt].x;
							lt--;
						}
						else 
						{
							di=1;
							if(rt==lst)break;
							now=w[lt].x;
							lst=lt;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
