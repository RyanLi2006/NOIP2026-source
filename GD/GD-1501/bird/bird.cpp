#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fo(i,a,b) for(ll i=a;i<=b;i++)
#define fd(i,a,b) for(ll i=a;i>=b;i--)
const int N=5e5+5,o=1e9+7;
int t,a[N],b,s,x,y,c[4],f2[5][5],n,_,te,f3[5][5][5];
ll q(ll x,ll y)
{
	ll s=1;
	while(y)
	{
		if(y&1)s=s*x%o;
		x=x*x%o;
		y>>=1;
	}
	return s;
}
void d2(int x)
{
	if(x==n+1)
	{
		if(c[1]==2&&c[2]==1)return;
		if(!c[1])c[1]=a[1];
		if(!c[2])c[2]=a[2];
		if(f2[c[1]][c[2]])return;
		f2[c[1]][c[2]]=1;
		s=s+q(b,c[1]+c[2]);
		return;
	}
	c[x]=0;d2(x+1);
	c[x]=1;d2(x+1);
	c[x]=2;d2(x+1);
}
void d3(int x)
{
	if(x==n+1)
	{
		if(f3[c[1]][c[2]][c[3]])return;
		if(!c[1])c[1]=a[1];
		if(!c[2])c[2]=a[2];
		if(!c[3])c[3]=a[3];
//		fo(i,1,3)cout<<c[i]<<" ";cout<<endl;
//		if(f3[c[1]][c[2]][c[3]])return;
		f3[c[1]][c[2]][c[3]]=1;
		s=s+q(b,c[1]+c[2]+c[3]);
		return;
	}
	c[x]=0;d3(x+1);
	c[x]=1;d3(x+1);
	c[x]=2;d3(x+1);
	c[x]=3;d3(x+1);
}
void S()
{
	cin>>n>>b;
	fo(i,1,n)cin>>a[i];
	s=0;
	if(n==1)
	{
		if(a[1]==0)s++;
		s+=b;
		cout<<s%o<<endl;
		return;
	}
	if(n==2)
	{
		/*
		x y
		1 y
		x 2
		1 1
		1 2
		2 2
		*/
		fo(i,0,2)fo(j,0,2)f2[i][j]=0;
		d2(1);
		cout<<s<<endl;
	}
	if(n==3)
	{
		fo(i,0,3)fo(j,0,3)fo(k,0,3)
		{
			if(!i||!j||!k)f3[i][j][k]=1;
			else f3[i][j][k]=0;
		}
		f3[1][3][1]=f3[1][3][2]=f3[2][1][1]=f3[2][1][2]=f3[2][1][3]=f3[2][3][1]=f3[3][1][1]=f3[3][1][2]=f3[3][1][3]=f3[3][2][1]=f3[3][3][1]=f3[3][3][2]=1;
		f3[0][0][0]=f3[1][0][0]=f3[1][1][0]=f3[0][2][0]=f3[2][2][0]=f3[0][2][2]=f3[0][3][3]=f3[0][0][3]=f3[1][2][0]=f3[1][0][3]=f3[0][2][3]=0;
		d3(1);
		cout<<s<<endl;
	}
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>te>>_;
	while(_--)S();
}
