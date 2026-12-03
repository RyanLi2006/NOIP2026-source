#include"bits/stdc++.h"
using namespace std;

#define w(i,n) for(int i=0;i<n;i++)
#define ws(i,s,n) for(int i=s;i<n;i++)
#define rw(i,n) for(int i=n;i--;)
#define w1(i,n) for(int i=1;i<=n;i++)
using ll=long long ;
#define int ll
#define II(x) int x;cin>>x;
int _gcd(int a,int b,int&x,int&y)
{
	if(!b)
	{
		x=1;y=0;
		return a;
	}
	else
	{
		int s=_gcd(b,a%b,y,x);
		y-=a/b*x;
		return s;		
	}
	
}
int gcd(int a,int b,int&x,int&y)
{
	int g=_gcd(a,b,x,y);
	int as=__gcd(a,b);
	assert(as==g);
	return g;
}


#define cmin(a,b) a=min(a,b)
#define cmax(a,b) a=max(a,b)
#define vc vector
#define pb push_back
#define NN 5000500
vc<bool> P(NN);
vc<int> O;
using ff=vector<pair<int,int>>;

ff  fz(int x)
{
	unordered_map<int,int> as;
	int i=0;
	int g=sqrt(x);
	while(1)
	{
		if(g+3<O[i])
		break;
		
		if(x+3<O[i])
		break;
		
		if(x%O[i]==0)
		{
		as[O[i]]++;
		x/=O[i];
	}else i++;
		
	}
	if(as.size()==0)as[x]++;
	
	ff ass={};
	for(auto e:as)
	ass.pb(e);
	
	return ass;
}
int a,b,ab;
int ans=0;
int asm1=0;
int asa=0;
int qpow(int x,int p)
{
	int as=1;
	
	while(p)
	{if(p&1)
		as*=x;
		x*=x; 
		p>>=1;
	}
	return as;
}
int dfs(ff&f,int x=0,int m=1)
{
	if(x>=f.size())
	{
		int ma;
		int ds=a/m;
		if(a%m!=0)ds++;
		ma=ds*m;
		assert(ma>=a);
		int las= ma*(ma-a+b)/m;
		if(las<=ans)
		{ans=las;
			asm1=m;
			asa=ma;
		}
		
		//cmin(ans,las);
		
		return 0;
	}
	w(i,f[x].second+1)
	{
		dfs(f,x+1,m*qpow(f[x].first,i));
	}
	return 0;
}
int ss()
{
	ans=-1ull/10;
		cin>>a>>b;
		
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a;
			return 0;
			
		}
		int x,y;
		int d=b-a;
		int g=gcd(a,b,x,y);
	/*	if(g==1)
		{
				cout<<"a"<<a <<"b"<<b ;
			cout<<a*b ;
		return 1;
		
		}*/  
		
		
		auto f= fz(d);
		/*
		cout<<"z ";
		int tb=1;
		
		for(auto e:f)
{
	tb*= e.second+1;
	cout<<e.first<<"^"<< e.second<<"*";
} 
cout<<"t:"<<tb<<" "; 
		*/
		dfs(f);
		
		cout<<ans;
//	cout<<" x ";
	//	cout<<asm1;cout<<" x ";
	//		cout<<asa;
	return 2;
}


int32_t main()
{
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

ws(i,2,sqrt(NN)+5)
if(P[i]==0)
{
	int x=i;
		x+=i;
	ww:

	if(x<NN){
	
			P[x]=1;
			x+=i;
	goto ww;}
}
ws(i,2,NN)
if(!P[i])O.pb(i);


/*
auto as = fz(2*2*3*5*7*11);
for(auto e:as)
{
	cout<<O[ e.first]<<" "<< e.second<<" l \n";
}*/

/*
w(i,10)
cout<<O[i]<<" ";
*/

//	int a,b;
	//int x=gcd(6,8,a,b);
	//cout<<x<<" "<<a<<" "<<b<<endl;
	
	
	II(C)II(T)
	while(T--)
	{
int r=	ss();
//	cout<<":"<<r;	
		cout<<endl;
		
		
		
		
	}
	return 0;
}


 /*

a b 

ans = a*b/gcd(a,b)

=========
-----------
=================

0 7

9 9
8 3 9 4 10 5
3 8 4 9 

4 13 

d=9
6 15
9 18


3 

6*15/3


999999999 1000000000

398999 1198999

8e5



12
9
10
10
18
999999999000000000
1200000
*/


