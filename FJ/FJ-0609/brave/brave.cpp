#include<bits/stdc++.h>
using namespace std;
typedef long long ljl;
const int N=5e5+5;
int c,T,n,q,op,p;//op=1:zheng 0:fu
ljl a[N],x[N],ans,b,y,res,f[N],sum[N];
namespace SUBTASKC{
	int tpt()//最多打死第几个怪物 
	{
		int l=1,r=n,mid,ans=0;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(f[mid]<=b&&x[mid]-y<=res)ans=mid,l=mid+1;
			else r=mid-1;
		}return ans;
	}
	void Main()
	{
		f[0]=0;sum[0]=0;
		for(int i=1;i<=n;++i)
		{
			f[i]=max(a[i]-sum[i-1],f[i-1]);
			sum[i]=sum[i-1]+a[i];
		}
		while(q--)
		{
			cin>>b>>y>>res;ans=b;
			cout<<ans+sum[tpt()]<<' ';
		}cout<<'\n';
		return;
	}
}
void solve()
{
	cin>>b>>y>>res;ans=b;op=1;p=0;
	for(int i=1;i<=n;++i)if(x[i]<y)p=i;//此时在第i只怪物右边 
	int l=p,r=p+1;
	while(1)
	{
		if(a[l]>ans&&ans<a[r])break;
		bool ed=0;
		if(op==1)
		{
			while(r<=n)
			{
				if(res<(x[r]-y)){ed=1;break;}
				res-=(x[r]-y);y=x[r];
				if(ans>=a[r])
				{
					ans+=a[r];
					++r;
				}
				else{op=-1;break;}
			}
			if(r>n)break;
		}
		else
		{
			while(l>=1)
			{
				if(res<(y-x[l])){ed=1;break;}
				res-=(y-x[l]);y=x[l];
				if(ans>=a[l])
				{
					ans+=a[l];
					--l;
				}
				else{op=1;break;}
			}
			if(l<1)break;
		}
		if(ed)break;
	}
	cout<<ans<<' ';
	return;
}
void Main()
{
	cin>>n>>q;a[n+1]=0;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	if(15<=c&&c<=17){SUBTASKC::Main();return;}
	while(q--)solve();
	cout<<'\n';
	return;
}
int main(){
//	cout<<system("fc brave7.ans brave.out /w")<<'\n';return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)Main();
	return 0;
}

