#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10;
bool Mst;
int tid,t;
int n,q;
int a[N],p[N];
//a x
int sa[N];
//sum of a -> calc final(b)

namespace BF{
	int getpos(int x)
	{
		if(x<p[1]) return 0;
		int l=1,r=n;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(p[mid]>x) r=mid-1;
			else l=mid;
		}
		return l;
	}
	//lst<=x
	void solve()
	{
		sa[0]=0;
		for(int i=1;i<=n;i++)
		{
			sa[i]=sa[i-1]+a[i];
		}
		for(int i=1;i<=q;i++)
		{
			int b,y,res;
			cin>>b>>y>>res;
			int ps=getpos(y);
			int l=ps,r=ps+1,fx=1,c=0;
			//step1 erfen get [l,r]
			while(res)
			{
//				cerr<<l<<" "<<r<<" "<<fx<<" "<<res<<"\n";
				if(c>5) break; 
				if(fx==1)
				{
					if(r>n || (p[r]-y)>res)
					{
						res=0;
						break;
					}
					res-=p[r]-y,y=p[r];
					if(b>=a[r]) b+=a[r],r++,c=0;
					else fx=-fx,c++;
				}
				else
				{
					if(l==0 || (y-p[l])>res)
					{
						res=0;
						break;
					}
					res-=y-p[l];
					y=p[l];
					if(b>=a[l]) b+=a[l],l--,c=0;
					else fx=-fx,c++;
				}
			}
			cout<<b<<" "; 
			//step2 explore(BF,find first)
		}
		cout<<"\n";
	}
}
//O(nq)

namespace sol{
	int Cnt=0,Cnt1=0;
	int mx[20][N],mx1[20][N];
	int getpos(int x)
	{
		if(x<p[1]) return 0;
		int l=1,r=n;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(p[mid]>x) r=mid-1;
			else l=mid;
		}
		return l;
	}
	//lst<=x
	int getmx(int l,int r)
	{
		if(l>r) return -1e18;
		int k=__lg(r-l+1);
		return max(mx[k][l],mx[k][r-(1<<k)+1]);
	}
	int findr(int l,int r,int b)
	{
		Cnt++;
		int pos=r;
		for(int i=19;i>=0;i--)
		{
			if(n+1-pos>=(1<<i) && mx[i][pos]<=b-sa[l]) pos+=(1<<i);
		}
//		int le=r,ri=n+1;
//		while(le<ri)
//		{
//			int mid=(le+ri)>>1;
//			if(getmx(r,mid)<=b-sa[l]) le=mid+1;
//			else ri=mid;
//		}
//		int pos=ri;
//		int pos=r;
//		while(pos<=n && a[pos]-sa[pos-1]<=b-sa[l]) pos++;
		return pos-1;
	}
	////倍增 
	//最后一个拓展到的位置
	int getmx1(int l,int r)
	{
		if(l>r) return -1e18;
		int k=__lg(r-l+1);
		return max(mx1[k][l],mx1[k][r-(1<<k)+1]);
	}
	int findl(int l,int r,int b)
	{
		Cnt1++;
		int le=0,ri=l;
		while(le<ri)
		{
			int mid=(le+ri+1)>>1;
			if(getmx1(mid,l)<=b+sa[r-1]) ri=mid-1;
			else le=mid;
		}
		int pos=le;
		return pos+1;
	}
	//二分 
	void solve()
	{
		sa[0]=0;
		for(int i=1;i<=n;i++)
		{
			sa[i]=sa[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			mx[0][i]=a[i]-sa[i-1];
		for(int i=1;i<=19;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
			}
		}
		for(int i=1;i<=n;i++)
			mx1[0][i]=a[i]+sa[i];
		for(int i=1;i<=19;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				mx1[i][j]=max(mx1[i-1][j],mx1[i-1][j+(1<<i-1)]);
			}
		}
		//mx
		p[n+1]=1e16;
		p[0]=-1e16;
		for(int i=1;i<=q;i++)
		{
			int b,y,res;
			cin>>b>>y>>res;
			int ps=getpos(y);
			int l=ps,r=ps+1,fx=1,c=0;
			//step1 erfen get [l,r]
			while(res)
			{
				if(c>3) break;
				if(fx==1)
				{
					if(r>n || p[r]-y>res)
					{
						res=0;
						break;
					}
					int ri=findr(l,r,b);
					if(ri<r)
					{
						res-=p[r]-y,y=p[r],fx=-fx,c++;
					}
					else
					{
						if(p[ri+1]-y>res)
						{
							r=getpos(res+y)+1;
							res=0;
							break;
						}
						else
						{
							res-=p[ri+1]-y;
							y=p[ri+1];
							r=ri+1,fx=-fx,c=1;
						}
					}
//					res-=p[r]-y,y=p[r];
//					if(b-sa[l]>=a[r]-sa[r-1]) r++,c=0;
//					else fx=-fx,c++;
				}
				else
				{
					if(l==0 || (y-p[l])>res)
					{
						res=0;
						break;
					}
					int le=findl(l,r,b);
					if(le>l)
					{
						res-=y-p[l],y=p[l],fx=-fx,c++;
					}
					else
					{
						if(y-p[le-1]>res)
						{
							y-=res;
							l=getpos(y-1);
							res=0;
							//lst<y-res
							break;
						}
						else
						{
							res-=y-p[le-1],y=p[le-1];
							l=le-1,fx=-fx,c=1;
						}
					}
//					res-=y-p[l];
//					y=p[l];
//					if(b+sa[r-1]>=a[l]+sa[l]) l--,c=0;
//					else fx=-fx,c++;
				}
			}
			b=b+sa[r-1]-sa[l];
			cout<<b<<" "; 
			//step2 explore(BF,find first)
		}
		cout<<"\n";
	}
}
//O(nq)

bool Med;
signed main()
{
//	cerr<<(&Med-&Mst)/1048576.0<<"\n";
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>tid>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>p[i];
		//input
		//the code for clear
		if(tid<=9 && max(n,q)<=2000)
		{
			BF::solve();
			continue;
		}
		sol::solve();
		continue;
	}
//	cerr<<sol::Cnt<<" "<<sol::Cnt1<<"\n";
}
/*
9:20 start BF
9:36 finish BF;but sol have problem
9:36 sol is ok!!!!!! it is O(n\log^2 n)!
9:38 start BF1
10:18 [88,100] -> erfen->beizeng 

sol:
拓展.
折返，回来突破,s*=2,logn!
1、推突破条件(BF1)；2、ST表维护最值。 
*/
