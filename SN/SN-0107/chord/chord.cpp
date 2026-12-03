//SN-0107 jingshihan shidafuzhong
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e9+10;
int tp[11][11]=
{
 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
 0, 1, 2, 3, 4, 5, 6, 7, 8, 9,10,
 0, 2, 2, 6, 4,10, 6,14, 8,18,10,
 0, 3, 6, 3,12,15, 6,21,24, 9,30,
 0, 4, 4,12, 4,20,12,28, 8,36,20,
 0, 5,10,15,20, 5,30,35,40,45,10,
 0, 6, 6, 6,12,30, 6,42,24,18,30,
 0, 7,14,21,28,35,42, 7,56,63,70,
 0, 8, 8,24, 8,40,24,56, 8,72,40,
 0, 9,18, 9,36,45,18,63,72, 9,90,
 0,10,10,30,20,10,30,70,40,90,10};
int c,t;
ll a,b,ans,k;
bool not_p[1010],flag=true;
vector<int> isp;
void init_p()
{
	not_p[1]=true;
	for(int i=2;i<=1010;i++)
	{
		if(!not_p[i])
		{
			for(int j=2;i*j<=1010;j++)
			{
				not_p[i*j]=true;
			}
		}
	}
	for(int i=1;i<=1000;i++)
	{
		if(!not_p[i]) isp.push_back(i);
	}
}
void solve1()//15pts
{
	cout<<tp[a][b]<<'\n';
}
ll check(int aa,int bb)//a,b<=1000 O(n^2)
{
	ll sum=1;
	int cnt[1010];
	memset(cnt,0,sizeof(cnt));
	while(aa>1)
	{
		for(int i=0;i<isp.size();i++)
		{
			if(aa%isp[i]==0)
			{
				aa=aa/isp[i];
				sum*=isp[i];
				cnt[isp[i]]++;
			}
		}
	}
	while(bb>1)
	{
		for(int i=0;i<isp.size();i++)
		{
			if(bb%isp[i]==0)
			{
				bb=bb/isp[i];
				if(!cnt[isp[i]]) sum*=isp[i];
				else cnt[isp[i]]--;
			}
		}
	}
	return sum;
}
void solve2()//15pts(?)
{
	ll minn=a*b;
	for(int x=0;x<=1000;x++)
	{
		if(max(a+x,b+x)>minn) break;
		minn=min(check(a+x,b+x),minn);
	}
	cout<<minn<<'\n';
}
void solveA()//15pts
{
	ans=a*b;
	cout<<ans<<'\n';
}
void solveB()
{
	ans=k*2;
	cout<<ans<<'\n';
}
void solveC()//15pts
{
	ans=k*2;
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(4<=c && c<=9) init_p();
	while(t--)
	{
		ans=0;
		cin>>a>>b;
		k=abs(a-b);
		if(max(a,b)%min(a,b)==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(1<=c && c<=3)//a,b<=10
		{
			solve1();
			continue;
		}
		if(4<=c && c<=9)
		{
			solve2();
			continue;
		}
		if(10<=c && c<=12) 
		{
			solveA();//a-b=1
			continue;
		}
		if(13<=c && c<=15)
		{
			solveB();
			continue;
		}
		if(16<=c && c<=18)//C
		{
			solveC();
			continue;
		}
	}
	return 0;
}
