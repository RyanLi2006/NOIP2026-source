#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;
const int N=5e5+8;
typedef long long ll;
ll read(){
	ll sign=1,base=0;
	char ch;
	ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-') sign=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0')
	{
		base=(base<<3)+(base<<1)+ch-'0';
		ch=getchar();
	}
	return base*sign;
 } 
ll n,q,a[N],x[N],rex[N],b[N],y[N],r[N],c,t,dir=1,tar,fail,upmax,start;
ll tow1[N][4];
ll sumat[N],sumtime[N],pos,temp[N][3]; 
bool ok[N];
struct Node
{
	ll id,disfrom1,diff;
}mons[N];
bool cmp1(Node a,Node b)
{
	return a.disfrom1<b.disfrom1;
}
bool cmp2(Node a,Node b)
{
	if(a.diff==b.diff) return a.id<b.id;
	return a.diff<b.diff;
}
ll bin1(ll x)
{
	ll l=1,r=n+1;
	while(l<r)
	{
		ll mid=(l+r)/2;
		if(mons[mid].disfrom1<=x) l=mid+1;
		else r=mid;
	}
	if(l==n+1) return n+1;
	return mons[l].id;
}
ll bin2(ll x)
{
	ll l=1,r=n+1;
	while(l<r)
	{
		ll mid=(l+r)/2;
		if(mons[mid].diff<=x) l=mid+1;
		else r=mid;
	}
	if(l==n+1) return n+1;
	return mons[l].id;
}
ll towhere(ll idx,ll arrow)
{
	idx+=arrow; 
	while(ok[idx]==0) idx+=arrow;
	return idx;
}
int main()
{
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		n=read();q=read();
		memset(sumat,0,sizeof sumat);
		for(int i=1;i<=n;i++) {mons[i].id=i;a[i]=read();sumat[i]=sumat[i-1]+a[i];}
		for(int i=1;i<=n;i++) {x[i]=read();rex[n-i+1]=-x[i];mons[i].disfrom1=x[i]-x[1];}
		
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++)
			{
				mons[i].diff=a[i]-sumat[i-1];
			}
			for(int i=1;i<=q;i++)
			{
				b[i]=read();y[i]=read();r[i]=read();
			}
			sort(mons+1,mons+n+1,cmp1);
			for(int i=1;i<=q;i++)
			{
				temp[i][1]=bin1(r[i]-(x[1]-y[i]));
			}
			sort(mons+1,mons+n+1,cmp2);
			for(int i=1;i<=q;i++)
			{
				temp[i][2]=bin2(b[i]);
				pos=min(temp[i][1],temp[i][2]);
				cout<<b[i]+sumat[pos-1]<<" ";
			}
			cout<<"\n";
		}
		
		else{
			for(int i=1;i<=q;i++)
			{
				upmax=n;
				fail=0;
				memset(ok,1,sizeof ok);
				b[i]=read();y[i]=read();r[i]=read();
				dir=1;
				ll tr=r[i],ty=y[i],tb=b[i];
				tar=lower_bound(x+1,x+n+1,ty)-x;
				if(tar==n+1) {cout<<tb<<" ";continue;}
				tr-=(abs(ty-x[tar]));
				ty=x[tar];
				start=tar;
				while(tr>=0)
				{	
					if(tb>=a[tar]&&ok[tar]==1)
					{
						fail=0;
						ok[tar]=0;
						tb+=a[tar];
						upmax--;
					}
					else if(tb<a[tar])
					{
						dir*=(-1);
						fail++;
					}
					if(fail>=upmax||tr<0) break;
					//cout<<"time:"<<tr<<" at"<<ty<<" attack"<<tb<<endl;
					tar=towhere(tar,dir);
					if(tar<1||tar>n+1) break;
					tr-=fabs(x[tar]-ty);
					ty=x[tar];
				}
				cout<<tb<<" ";
			}
			cout<<"\n";
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
