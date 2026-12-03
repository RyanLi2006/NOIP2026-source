#include<bits/stdc++.h>
using namespace std;
//一个显然的O(nq)做法是枚举每一次打的怪，显然每两次枚举都至少会击败一只怪 
//如果没击败的话，显然会停止枚举，时间复杂度=枚举次数q*每一次枚举遍历次数n=O(nq+qlogn) 
//能过掉1<=c<=9
//9/25=36pts，必须在通过特殊性质至少再过上几个点才行，要不然照这趋势要炸 
//显然BC都是可做的
//对于B，每一次遍历次数达到30后，只会朝一个方向走 
//二分求最终位置+前缀和/后缀和即可，总复杂度O(30q+qlogn) 
//对于C，显然只会向右走，二分求最终位置+前缀和即可，总复杂度O(qlogn)
//估下分 1~12+15~17=12+3=15
//15/25=60pts，加上T1来到了120pts，尚有一战之力，一道正解都不会，看看T3T4再决定策略吧
//没有一战之力了，T3T4都不会，部分分只能拿到8分左右，136pts就是我的最终成绩了吧
//不知道还能不能再得到一些分 
const int N=5e5+10;
int c,t,n,q,y,x[N],a[N];
long long b,r,s[N],a1[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>0&&c<=9)
		{
			while(q--)
			{
				cin>>b>>y>>r;
				int pos=lower_bound(x+1,x+n+1,y)-x;
				if(pos>n)
				{
					cout<<b<<' ';
					continue;
				}
				int face=1,nex[2]={pos-1,pos};
				while(abs(x[nex[face]]-y)<=r&&nex[face]>0&&nex[face]<=n)
				{
					r-=abs(x[nex[face]]-y);
					y=x[nex[face]];
					if(a[nex[face]]>b)
					{
						face^=1;
						if(face==1) break;
						continue;
					}
					else
					{
						b+=a[nex[face]];
						nex[face]+=face?1:-1;
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		else if(c>=10&&c<=12)
		{
			s[0]=0;
			for(int i=1;i<=n;i++) s[i]=a[i]+s[i-1];
			while(q--)
			{
				cin>>b>>y>>r;
				int pos=lower_bound(x+1,x+n+1,y)-x;
				if(pos>n)
				{
					cout<<b<<' ';
					continue;
				}
				int face=1,nex[2]={pos-1,pos};
				while(abs(x[nex[face]]-y)<=r&&nex[face]>0&&nex[face]<=n&&b<30)
				{
					r-=abs(x[nex[face]]-y);
					y=x[nex[face]];
					if(a[nex[face]]>b)
					{
						face^=1;
						if(face==1) break;
						continue;
					}
					else
					{
						b+=a[nex[face]];
						nex[face]+=face?1:-1;
					}
				}
				if(!(abs(x[nex[face]]-y)<=r&&nex[face]>0&&nex[face]<=n&&a[nex[face]]<b))
				{
					cout<<b<<' ';
					continue;
				}
				if(face)
				{
					int pos1=upper_bound(x+1,x+n+1,y+r)-x-1;
					if(pos1>n)pos1=n;
					b+=s[pos1]-s[nex[face]-1];
				}
				else
				{
					int pos1=lower_bound(x+1,x+n+1,y-r)-x;
					b+=s[nex[face]]-s[pos1-1];
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		else if(c>=15&&c<=17)
		{
			s[0]=0; 
			for(int i=1;i<=n;i++) s[i]=a[i]+s[i-1];
			for(int i=1;i<=n;i++) a1[i]=max(a1[i-1],a[i]-s[i-1]);
			while(q--)
			{
				cin>>b>>y>>r;
				int pos1=upper_bound(x+1,x+n+1,y+r)-x-1;
				int pos2=upper_bound(a1+1,a1+n+1,b)-a1-1;
				int pos=min(pos1,pos2);
				cout<<b+s[pos]<<' ';
			}
			cout<<'\n';
		}
		else
		{
			while(q--)
			{
				cin>>b>>y>>r;
				int pos=lower_bound(x+1,x+n+1,y)-x;
				if(pos>n)
				{
					cout<<b<<' ';
					continue;
				}
				int face=1,nex[2]={pos-1,pos};
				while(abs(x[nex[face]]-y)<=r&&nex[face]>0&&nex[face]<=n)
				{
					r-=abs(x[nex[face]]-y);
					y=x[nex[face]];
					if(a[nex[face]]>b)
					{
						face^=1;
						if(face==1) break;
						continue;
					}
					else
					{
						b+=a[nex[face]];
						nex[face]+=face?1:-1;
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}

