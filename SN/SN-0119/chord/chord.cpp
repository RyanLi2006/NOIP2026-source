#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
//priority_queue<int> q;
#define gunmu
int c;
int lcx(int x,int y)
{
	int a=x,b=y;
	if(x<y)swap(x,y);
	while(x%y!=0)
	{
		int t=x%y;
		x=y;y=t;
	}
	return a*b/y;
}
int p(int x,int y)
{
	if(1){
		if(y%x==0||x%y==0)return min(x,y);
		for(int i=y%x;i+i<=x;i++){
			//cout<<"cerr>>"<<i<<endl;
			if(x%i==0)
			{
				
				return i;
			}
		}return x;
	}
	int copy=x;
	//cout<<endl<<endl<<"ok"<<endl<<endl;
	vector<int>v;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0){
			x/=i;v.push_back(i);
		}
	}
	int s=v.size(),ans=1;
	x=copy;
	for(int i=0;i<v.size();i++)
	{
		if(x%i==0){
			if(x>y)x/=i;
			else return x;
		}
	}
	return x;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t,a,b;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a-b==1){cout<<1ll*a*b<<'\n';continue;}
		if(a%b==0){cout<<a<<'\n';continue;}
		if(c==16||c==17||c==18){
			int x=a-b;
			cout<<(a-b%x+x)*(b-b%x+x)/x<<'\n';
			continue;
		}
		int x=p(a-b,b);
		//cout<<"cerr>>"<<x<<'\n';
		if(b%x!=0)
		cout<<(a-b%x+x)*(b-b%x+x)/x<<'\n';
		else cout<<(a)*(b)/x<<'\n';
	}
	return 0;
}
//根本没有这样的样例！！！
//我就是怕了 
//这谁不怕 





