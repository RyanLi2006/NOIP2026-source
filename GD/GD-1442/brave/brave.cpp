#include<bits/stdc++.h>
#define ll long long
#define ri int
using namespace std;
ll c,ttt,n,q,a[500005],s[500005],fs[500005],x[500005],ma1[22][500005],ma2[22][500005],v,y,t,l,r,mid,st,ed,k,cl,cr,vv,yy,tt;
bool ok;
ll ma1lr(ll l,ll r)
{
	if(r<l) return 0;
	ll k=__lg(r-l+1);
	return max(ma1[k][l],ma1[k][r-(1<<k)+1]);
}
ll ma2lr(ll l,ll r)
{
	if(r<l) return 0;
	ll k=__lg(r-l+1);
	return max(ma2[k][l],ma2[k][r-(1<<k)+1]);
}
void solve1(ll v,ll y,ll t,ll st)
{
	l=st-1; r=n+1;
	while(l<r-1)
	{
		mid=l+r>>1;
		if(x[mid]>y+t) r=mid;
		else l=mid;
	}
	ed=l;
	l=st-1; r=ed+1;
	while(l<r-1)
	{
		mid=l+r>>1;
		if(ma1lr(st,mid)+s[st-1]>v) r=mid;
		else l=mid;
	}
	v=v+s[l]-s[st-1];
	t=t-x[l+1]+y;
	y=x[l+1];
	cr=l;
	vv=v; yy=y; tt=t;
	if(l==ed)
	{
		ok=false;
		return;
	}
}
void solve2(ll v,ll y,ll t,ll st)
{
	l=0; r=st+1;
	while(l<r-1)
	{
		mid=l+r>>1;
		if(x[mid]<y-t) l=mid;
		else r=mid;
	}
	ed=r;
	l=ed-1; r=st+1;
	while(l<r-1)
	{
		mid=l+r>>1;
		if(ma2lr(mid,st)+fs[st+1]>v) l=mid;
		else r=mid;
	}
	v=v+fs[r]-fs[st+1];
	t=t+x[r-1]-y;
	y=x[r-1];
	cl=r;
	vv=v; yy=y; tt=t;
	if(r==ed)
	{
		ok=false;
		return;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>ttt;
	while(ttt--)
	{
		//out<<100000-ttt<<" ";
		cin>>n>>q;
		k=__lg(n);
		for(ri i=1;i<=n;i++)
		{
			cin>>a[i];
			ma1[0][i]=a[i]-s[i-1];
			s[i]=a[i]+s[i-1];
		}
		for(ri i=n;i;i--)
		{
			ma2[0][i]=a[i]-fs[i+1];
			fs[i]=a[i]+fs[i+1];
		}
		for(ri i=1;i<=k;i++) for(ri j=1;j<=n-(1<<i)+1;j++)
		{
			ma1[i][j]=max(ma1[i-1][j],ma1[i-1][j+(1<<i-1)]);
			ma2[i][j]=max(ma2[i-1][j],ma2[i-1][j+(1<<i-1)]);
		}
		for(ri i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			ok=true;
			//cout<<"---\n";
			cin>>v>>y>>t;
			l=0; r=n+1;
			while(l<r-1)
			{
				mid=l+r>>1;
				if(x[mid]>=y) r=mid;
				else l=mid;
			}
			if(x[r]>y+t||y>x[n])
			{
				cout<<v<<" ";
				continue;
			}
			t=t-x[r]+y;
			y=x[r];
			cl=r; cr=r-1;
			while(1)
			{
				solve1(v,y,t,cr+1);
				v=vv; y=yy; t=tt;
				t=t+x[cl-1]-y;
				y=x[cl-1];
				//cout<<v<<" "<<y<<" "<<t<<" "<<cl<<"~"<<cr<<"\n";
				if(v<a[cl-1]&&v<a[cr+1]||!ok||t<0)
				{
					cout<<v<<" ";
					break;
				}
				solve2(v,y,t,cl-1);
				v=vv; y=yy; t=tt;
				t=t-x[cr+1]+y;
				y=x[cr+1];
				//cout<<v<<" "<<y<<" "<<t<<" "<<cl<<"~"<<cr<<"\n";
				if(v<a[cl-1]&&v<a[cr+1]||!ok||t<0)
				{
					cout<<v<<" ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
