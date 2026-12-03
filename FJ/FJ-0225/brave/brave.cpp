#include"bits/stdc++.h"
using namespace std;

#define w(i,n) for(int i=0;i<n;i++)
#define ws(i,s,n) for(int i=s;i<n;i++)
#define rw(i,n) for(int i=n;i--;)
#define w1(i,n) for(int i=1;i<=n;i++)
using ll=long long ;
#define int ll
#define II(x) int x;cin>>x; 
#define cmin(a,b) a=min(a,b)
#define cmax(a,b) a=max(a,b)
#define vc vector
#define pb push_back
#define NN 600600
int A[NN];
int X[NN];
struct qwq
{
	int b,y,r;
};
qwq Q[NN];  
#define ls(x) ((x)*2)
#define rs(x) ((x)*2+1)
int Sl[NN];
int Sr[NN];
int Ml[NN];
int Mr[NN];
int up(int x,int l,int r)
{
	Ml[x]=max(Ml[ls(x)],Ml[rs(x)]);
	Mr[x]=max(Mr[ls(x)],Mr[rs(x)]);
		return 0;
}
int build(int x,int l,int r)
{
	if(l==r)
	{
		Ml[x]=	Sl[l];
		Mr[x]=Sr[l];
		return 0;
		
	}
	int m=(l+r)/2;
	build(ls(x),l,m);
	build(rs(x),m+1,r);
	
	up(x,l,r);
		return 0;
}
int f2l(int v,int x,int l,int r)
{
	if(l==r)
	{
		return l;
	}
	int m=(l+r)/2;
	if(Ml[ls[x]]>x)
	return f2l(ls[x],l,m);
	else
	return f2l(rs[x],m+1,r); 
}
int f2r(int v,int x,int l,int r)
{
	if(l==r)
	{
		return l;
	}
	int m=(l+r)/2;
	if(Mr[rs[x]]>x)
	return f2r(rs[x],m+1,r); 
	else
	return f2r(ls[x],l,m);
}



int ss()
{
//	w(i,NN)A[i]=0,X[i]=0,Q[i]={0,0,0};
 	int n,q;
 	cin>>n>>q;
 	w(i,n)cin>>A[i];
 		w(i,n)cin>>X[i];
 		
 	for(int i=0;i<n;i++)	 	
 	Sl[i]=A[i]+(i?Sl[i-1]:0);
 	for(int i=n;i--;)	 	
 	Sr[i]=A[i]+(i!=n-1?Sr[i+1]:0); 	
 	
 		
 		
 		
 		
 	w(i,q){
 	int b,y,r;
 	cin>>b>>y>>r;
	 Q[i]={b,y,r}; 	
 	}
 ///	sort(Q,Q+q,[&](qwq a,qwq b){return a.y<b.y;});
 	auto lb=[&](int x){
	return lower_bound(X,X+n,x)-X; 
	};
 //	
w(j,q)
{
	int l=lb(Q[j].y);
	
	int r=l;
	int p=r;
	int d=1;
	int xp=Q[j].b;
	int t=Q[j].r;
	t-=X[r]-Q[j].y;
	int fc=0;
 
	
	while(t>=0)	
	{			
		if(r<0||r>=n)break;
		
	//	cout<<"asd"<<r;
		
		if(xp>=A[r])
		{	fc=0;	
			xp+=A[r];
		}
		else
		{
			fc++;
			swap(r,l);
			d=-d;
			l+=d;	
			if(fc>=5)
			break;	  
		}
		if((d==1&&r<n-1)||(d==-1&&r>0))
		{
			r+=d;
			t-=abs(X[r]-X[p]);		
			p=r;
		}else 
		{
			break;
		}
	}
	cout<<xp<<" ";
}
 	
 	
 	
 	
 
	return 0;
}


int32_t main()
{
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

 
 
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
 
 
 
*/


