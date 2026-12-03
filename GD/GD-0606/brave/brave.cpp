#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e6;
int n,QQ;
int q; 
int b,y,t;//攻击力，坐标，时间 
int a[N],x[N];//魔物攻击力,魔物坐标
void solve()
{
	int tmp=0;
	for(int i=1;i<=n;i++)//找最靠近的魔物 
	{
		if(x[i]<=y&&x[i+1]>=y)
		{
			tmp=i;
			break;
		}
//		cout<<x[i]<<" "<<x[i+1]<<endl;
	}
//	cout<<tmp<<" ";
	int L=tmp,R=tmp+1;//最左最友的编号 
	if(x[1]>y)L=0,R=1;
	if(x[n]<y)L=n,R=n+1;
//	cout<<L<<" "<<R;
	int dic=1;//向右
//	cout<<t<<endl;
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";
	int yl=b,cnt=0;
	while(t>=0)
	{
//		cout<<"IN\n";
//		cout<<L<<" "<<R<<" "<<x[R]<<" "<<y<<" "<<t<<endl; 
//		cout<<abs(x[R]-y)<<endl;
//		cout<<b<<"\n";
//		cout<<L<<" "<<R<<" "<<a[L]<<" "<<a[R]<<" "<<dic<<" "<<b<<endl;
		if((L==0&&dic==0)||(R==n+1&&dic==1))break;
		if(dic)if(t<abs(x[R]-y))break;
		if(!dic)if(t<abs(x[L]-y))break;//走不到了
		
		if(dic)
		{
			t-=x[R]-y;
			if(b>=a[R])
			{
				b+=a[R];y=x[R];
//				cout<<b<<endl;
				R++;
			}
			else dic=0;
		}
		if(!dic)
		{
			t-=y-x[L];
			if(b>=a[L])
			{
				b+=a[L];y=x[L];
				L--;
				
			}
			else dic=1;
		}
		if(yl==b)
		{
			cnt++;
		}
		else
		{
			yl=b;
			cnt=0;
		 } 
		if(cnt>=2)break;
	}
	cout<<b<<" ";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	int c,QQ;cin>>c>>QQ;
	while(QQ--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			x[i]+=10000000010;
		}
		while(q--)
		{
			cin>>b>>y>>t;
			y+=10000000010;
			solve();
		 } 
		cout<<endl;
		for(int i=1;i<=n;i++)a[i]=x[i]=0; 
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
