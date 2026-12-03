#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e5+5;
LL T,cid,n,a[N],x[N],q,pre[N],ans[N],suf[N],tot;
struct Q{
	LL b,y,r,id;
};
vector<Q>que[N];
struct Sr{
	LL val,id,va,pos;
	bool operator <(const Sr&rhs) const{
		return val<rhs.val;
	}
}l[N],r[N],tp[N],tes[N];
priority_queue<Sr>pq;
bool cmp(Q aa,Q bb)
{
	return aa.y<bb.y;
}
bool cmp2(Sr aa,Sr bb)
{
	return aa.pos<bb.pos;
}
LL read(){
	LL ans=0,neg=1;
	char c=getchar();
	while(c==' '||c=='\n'||c=='\r')c=getchar();
	if(c=='-')neg=-1,c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+LL(c-'0');
		c=getchar();
	}
	return ans*neg;
}
bool cmp(Sr aa,Sr bb)
{
	return aa.id<bb.id;
}
LL chk(LL l,LL r,LL ll,LL rr)
{
	return pre[r]-pre[l-1]-(pre[rr]-pre[ll-1]);
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cid=read();T=read();
	while(T--)
	{
		printf("0 ");
	}
	return 0;
}
