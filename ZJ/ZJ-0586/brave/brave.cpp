#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int C,T,n,q,s[N],a[N],x[N],need[N],
	frontneed[2007][2007],backneed[2007][2007];
inline int Q(int l,int r)
{
	if(l>r)
		return 0;
	return s[r]-s[l-1];
}
void Solve1517()
{
	vector<int> ans;
	for(int i=1;i<=n;i++)
	{
		need[i]=a[i]-s[i-1];
	}
	for(int i=2;i<=n;i++)
	{
		need[i]=max(need[i-1],need[i]);
	}
	while(q--)
	{
		int b,y,tim;
		scanf("%lld%lld%lld",&b,&y,&tim);
		int l=1,r=n,CUR=-1;
		while(l<=r)
		{
			int mid=l+((r-l)>>1);
			if(need[mid]<=b&&x[mid]-y<=tim)
			{
				CUR=mid;
				l=mid+1;
			}
			else
				r=mid-1;
		}
		ans.push_back(s[CUR]+b);
	}
	for(auto it:ans)
	{
		printf("%lld ",it);
	}
	putchar('\n');
	return;
}
void Solve0109()
{
	for(int i=1;i<=n;i++) //we do go the positive side, meaning backneed
	{
		backneed[i][i]=a[i];
		for(int j=i+1;j<=n;j++)
		{
			backneed[i][j]=a[j]-Q(i,j-1);
			backneed[i][j]=max(backneed[i][j],backneed[i][j-1]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		frontneed[i][i]=a[i];
		for(int j=i-1;j>=1;j--)
		{
			frontneed[i][j]=a[j]-Q(j,i-1);
			frontneed[i][j]=max(frontneed[i][j],frontneed[i][j+1]);
		}
	}
	vector<int> lans;
	while(q--)
	{
//		printf("LOOP %lld\n",q);
		int b,y,tmlm;
		scanf("%lld%lld%lld",&b,&y,&tmlm);
		if(y>x[n])
		{
			lans.push_back(b);
			continue;
		}
		int ff=lower_bound(x+1,x+1+n,y)-x,fb=ff-1,cur=b,tim=0,curpos=y;
		bool flag=false;
//		printf("%lld %lld\n",ff,fb);
		while(tim<=tmlm)
		{
			int l=ff,r=n,ans=-1;
			while(l<=r)
			{
				int mid=l+((r-l)>>1);
				if(backneed[ff][mid]<=cur&&tim+llabs(x[mid]-curpos)<=tmlm)
				{
					ans=mid;
					l=mid+1;
				}
				else
					r=mid-1;
			}
//			printf("%lld %lld\n",ans,cur);
			if(ans==n)
			{
				flag=true;
				lans.push_back(cur+Q(ff,n));
				break;
			}
			if(ans==-1)
			{
				tim+=llabs(curpos-x[ff]);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					flag=true;
					break;
				}
				curpos=x[ff];
				tim+=llabs(curpos-x[fb]);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					flag=true;
					break;
				}
				curpos=x[fb];
			}
			else
			{
				tim+=llabs(x[ans]-curpos);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					flag=true;
					break;
				}
				cur+=Q(ff,ans);
				curpos=x[ans];
				ff=ans;
				tim+=llabs(x[ans]-x[fb]);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					flag=true;
					break;
				}
				curpos=x[fb];
			}
			int ans1=ans;
			/*----------------------------*/
			l=1,r=fb,ans=-1;
			while(l<=r)
			{
				int mid=l+((r-l)>>1);
				if(frontneed[fb][mid]<=cur&&tim+llabs(x[mid]-curpos)<=tmlm)
				{
					ans=mid;
					r=mid-1;
				}
				else
					l=mid+1;
			}
			if(ans==1)
			{
				lans.push_back(cur+Q(1,fb));
				flag=true;
				break;
			}
			int ans2=ans;
			if(ans==-1)
			{
				tim+=llabs(curpos-x[fb]);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					break;
				}
				tim+=llabs(curpos-x[ff]);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					flag=true;
					break;
				}
				curpos=x[ff];
			}
			else
			{
				tim+=llabs(x[ans]-curpos);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					flag=true;
					break;
				}
				cur+=Q(ans,fb);
				curpos=x[ans];
				fb=ans;
				tim+=llabs(x[ans]-x[ff]);
				if(tim>tmlm)
				{
					lans.push_back(cur);
					flag=true;
					break;
				}
				curpos=x[ff];
			}
			if(ans1==-1&&ans2==-1)
			{
//				puts("BYC");
				break;
			}
		}
//		puts("YJD");
		if(!flag)
			lans.push_back(cur);
	}
//	puts("ZYC");
//	printf("NUMBERS %lld\n",lans.size());
	for(auto it:lans)
	{
		printf("%lld ",it);
	}
	putchar('\n');
	return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		s[0]=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		if(C>=15&&C<=17)  //has been corrected.
		{
			Solve1517();
			continue;
		}
		if(C>=1&&C<=9||!C)
		{
			Solve0109();
			continue;
		}
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1 
*/