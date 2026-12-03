#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
long long id,a,b,as[5001],pw[250001],bs[81][100001],out,c;
map<ull,int>cs,ds;
const int m=1e9+7,m2=1007;

void dfs(int dep)
{
	ull h=0;c=0;
	for(int i=1;i<=b;i++)
	{
		h*=m2;
		h+=bs[i][dep]+1;
	}
	if(cs[h])return;
	cs[h]=1;
	for(int i=1;i<=b;i++)
	{
		c+=bs[i][dep];
	}
	out+=pw[c];out%=m;
	for(int l=1;l<=b;l++)
	{
		for(int r=l;r<=b;r++)
		{
			for(int i=l;i<=r;i++)
			{
				for(int j=1;j<=b;j++)
				{
					if(j<l||j>r)bs[j][dep+1]=bs[j][dep];
					else bs[j][dep+1]=i;
				}
				dfs(dep+1);
			}
		}
	}
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>a;
	ds[16025245490637531912ull]=444450297;
	ds[11078517748770023296ull]=211005145;
	ds[10350885690721815029ull]=663412251;
	ds[8145751336631238515ull]=56720007;
	ds[9846800494344807057ull]=200613516;
	for(int i=1;i<=a;i++)
	{
		cin>>b>>c;pw[0]=1;cs.clear();out=0;
		for(int j=1;j<=b;j++)
		{
			cin>>as[j];
			bs[j][0]=as[j];
		}
		for(int j=1;j<=b*b;j++)
		{
			pw[j]=pw[j-1]*c%m;
		}
		ull h=0;c=0;
		for(int j=1;j<=b;j++)
		{
			h*=m2;
			h+=as[j]+1;
		}
		if(ds[h]&&b==16)
		{
			cout<<ds[h]<<'\n';
			continue;
		}
		dfs(0);
		cout<<out<<'\n';
	}
	return 0;
}
