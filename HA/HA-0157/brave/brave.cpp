#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int c,t;
int n,q;
int inf=1e9+15;
struct mowu
{
	int a,x;
}s1[500005];
struct mowu2
{
	int a,x;
}s3[500005];
struct bra
{
	int b,y;
	long long r;
}s2[500005];
struct bra2
{
	int b,y;
	long long r;
}s4[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>s1[j].a;
		}
		for(int j=1;j<=n;j++)
		{
			cin>>s1[j].x;
		}
		for(int j=1;j<=n;j++)
		{
			s3[j].a=s1[j].a;
			s3[j].x=s1[j].x;
		}
		for(int j=1;j<=q;j++)
		{
			cin>>s2[j].b>>s2[j].y>>s2[j].r;
			s4[j].b=s2[j].b;
			s4[j].y=s2[j].y;
			s4[j].r=s2[j].r;
		}
		int place;
		int dis=0;
		for(int j=1;j<=q;j++)
		{
			if(s4[j].y>s3[n].x)
			{
				cout<<s4[j].b<<" ";
				continue;
			}
			if(s4[j].y<s3[1].x)
			{
				place=1;
			}
			else
			{
				for(int k=1;k<=n;k++)
				{
					if(s4[j].y>s3[k].x && s4[j].y<s3[k+1].x)
					{
						place=k+1;
						break;
					}
				}
			}
			dis=abs(s3[place].x-s4[j].y);
			int fangxiang=1;
			int zhangai[2][2];
			while(dis<=s4[j].r)
			{
				if(s3[place].a<=s4[j].b)
				{
					if(fangxiang==1)
					{
						s4[j].b+=s3[place].a;
						s3[place].a=0;
						if(place==zhangai[0][1])
						{
							zhangai[0][1]=-inf;
						}
						else if(place==zhangai[1][1])
						{
							zhangai[1][1]=inf;
						}
						if(place+1>n)
						{
							break;
						}
						place++;
						dis+=abs(s3[place].x-s3[place-1].x);
					}
					else if(fangxiang==0)
					{
						s4[j].b+=s3[place].a;
						s3[place].a=0;
						if(place==zhangai[0][1])
						{
							zhangai[0][1]=-inf;
						}
						else if(place==zhangai[1][1])
						{
							zhangai[1][1]=inf;
						}
						if(place-1<1)
						{
							break;
						}
						place--;
						dis+=abs(s3[place].x-s3[place+1].x);
					}
				}
				else if(s3[place].a>s4[j].b)
				{
					if(fangxiang==1)
					{
						fangxiang=0;
						if(place-1<1)
						{
							break;
						}
						dis+=abs(s3[place-1].x-s3[place].x);
						place--;
					}
					else if(fangxiang==0)
					{
						fangxiang=1;
						if(place+1>n)
						{
							break;
						}
						dis+=abs(s3[place].x-s3[place+1].x);
						place++;
					}
					zhangai[fangxiang][0]=1;
					zhangai[fangxiang][1]=place;
				}
				if(zhangai[0][0]==1&&zhangai[0][1]==1)
				{
					break;
				}
			}
			cout<<s4[j].b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
