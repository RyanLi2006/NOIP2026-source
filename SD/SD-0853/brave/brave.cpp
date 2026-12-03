#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++){cin>>a[i];}
		for(int i=1;i<=n;i++){cin>>x[i];}
		while(q--)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			int di=1;//方向 
			int xia=upper_bound(x+1,x+n+1,y)-x;
			int zuo=xia-1,you=xia;
			if(xia==n+1){cout<<b<<" ";continue;}
			while(r)
			{
//					cout<<y<<" "<<r<<" "<<abs(x[xia]-y)<<" "<<xia<<" "<<n<<"\n";
				if(b<x[zuo]&&b<x[you]){break;}//被卡住了…… 
				
				if(r>=abs(x[xia]-y)){r-=abs(x[xia]-y);y=x[xia];}
				else{y+=di*r;r=0;break;}
				
				if(b<a[xia])
				{
					if(di==1){di=-1;xia=zuo;}
					else{di=1;xia=you;}
				}
				else
				{
					b+=a[xia];
					xia+=di;
					if(di==1){you=xia;}
					else{zuo=xia;}
				}
				
				if(xia==0||xia>=n+1){y+=di*r;r=0;}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//为了让程序更帅气，来一些占位符
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin); 
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdin);
