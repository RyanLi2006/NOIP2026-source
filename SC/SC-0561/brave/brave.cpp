#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int read()
{
	int t=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')t=t*10+c-'0',c=getchar();
	return t*f;
}
int TEST_NUM,t,n,q,a[N],pos[N],x,y,z,l,r,dr,sum,lst,eg,ANS[N],cnt,SUM[N],val[N],mx;
int res[N*4];
void pushup(int k)
{
	res[k]=max(res[k*2],res[k*2+1]);
}
void build(int l,int r,int k)
{
	if(l==r)
	{
		res[k]=val[l];
		return;
	}
	int mid=l+(r-l)/2;
	build(l,mid,k*2);
	build(mid+1,r,k*2+1);
	pushup(k);
}
int ask(int l,int r,int k,int x,int mx)
{
	if(l==r)return l;
	int mid=l+(r-l)/2;
	int it=max(res[k*2],mx);
	if(it>x)return ask(l,mid,k*2,x,mx);
	else return ask(mid+1,r,k*2+1,x,it);
}
void solve()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)pos[i]=read();
	if(TEST_NUM>=15&&TEST_NUM<=17)
	{
		SUM[0]=0;
		mx=-1e18-1;
		for(int i=1;i<=n;i++)SUM[i]=SUM[i-1]+a[i];
		for(int i=1;i<=n;i++)val[i]=a[i]-SUM[i-1],mx=max(mx,val[i]);
//		for(int i=1;i<=n;i++)cout<<val[i]<<" ";
//		cout<<"\n";
		build(1,n,1);
		for(int i=1;i<=q;i++)
		{
			x=read(),y=read(),z=read();
			int it=upper_bound(pos+1,pos+1+n,y+z)-pos-1;
//			cout<<"*"<<it<<"\n";
			if(mx<=x)
			{
				ANS[i]=SUM[it]+x;
				continue;
			}
			int s1=ask(1,n,1,x,-1e18-1)-1;
//			cout<<"&"<<s1<<"\n";
			if(it<=s1)ANS[i]=SUM[it]+x;
			else ANS[i]=SUM[s1]+x;
		}
		for(int i=1;i<=q;i++)cout<<ANS[i]<<" ";
		cout<<"\n";
		return;
	}
	for(int i=1;i<=q;i++)
	{
		x=read(),y=read(),z=read();
		int it=lower_bound(pos+1,pos+1+n,y)-pos;
		l=it-1,r=it;
//		cout<<"*"<<it<<"\n";
		dr=1;
		eg=x;
		lst=y;
		sum=0;
		while(sum<=z)
		{
			if((l<1||eg<a[l])&&(r>n||eg<a[r]))break;
			if((dr==1&&r>n)||(dr==0&&l<1))break;
//			cout<<dr<<" "<<l<<" "<<r<<": "<<eg<<" "<<sum<<" "<<lst<<" "<<a[l]<<" "<<a[r]<<" "<<pos[l]<<" "<<pos[r]<<"\n"; 
			if(dr)
			{
				if(r<=n&&a[r]<=eg)
				{
//					cout<<"*"<<abs(lst-pos[r])<<"\n";
					if(sum+abs(lst-pos[r])>z)break;
					sum+=abs(lst-pos[r]);
					eg+=a[r];
					lst=pos[r];
					r++;
				}
				else if(r<=n)
				{
					dr=0;
					if(sum+abs(lst-pos[r])>z)break;
					sum+=abs(lst-pos[r]);
					lst=pos[r];
//					if(sum+abs(lst-pos[l])>z)break;
//					cout<<"*"<<abs(lst-pos[l])<<"\n";
//					sum+=abs(lst-pos[l]);
//					eg+=a[l];
//					lst=pos[l];
//					l--;
				}
			}
			else
			{
				if(l>=1&&a[l]<=eg)
				{
					if(sum+abs(lst-pos[l])>z)break;
					sum+=abs(lst-pos[l]);
					eg+=a[l];
					lst=pos[l];
					l--;
				}
				else if(l>=1)
				{
					dr=1;
					if(sum+abs(lst-pos[l])>z)break;
					sum+=abs(lst-pos[l]);
					lst=pos[l];
				}
			}
//			cnt++;
		}
		ANS[i]=eg;
	}
	for(int i=1;i<=q;i++)cout<<ANS[i]<<" ";
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>TEST_NUM>>t;
	while(t--)solve();
//	cout<<cnt;
	return 0;
}