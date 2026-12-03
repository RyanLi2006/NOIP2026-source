#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
struct node
{
  int a,x;
  bool asd=0;
}d[N];
bool cmp(node asd,node asd2)
{
  return asd.x<asd2.x;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t,n,q,c;
	int b,y,r;
	int ll,len,rr;
	cin>>c>>t;
	while(t--)
	{
	  cin>>n>>q;
	  for(int i=1;i<=n;i++) cin>>d[i].a;
	  for(int i=1;i<=n;i++) cin>>d[i].x;
	  sort(d+1,d+1+n,cmp);
	  for(int i=1;i<=q;i++)
	  {
	  	cin>>b>>y>>r;
	  	//cout<<"iosfhoisdfh";
	  	if(y<d[1].x)
		{
		  	rr=1,ll=0;
		  	int mm=1;
		  	while(y+r>=d[mm].x)
		  	{
		  	  if(b>=d[mm].x) b+=d[mm].a,mm++;
		  	  else break;
			}
		} 
	  	else if(y>d[n].x)
		{
			int mm=n;
		    while(y-r>=d[mm].x)
		  	{
		  	  if(b>d[mm].x) b+=d[mm].x,mm--;
		  	  else break;
			}
		} 
	  	cout<<b<<' ';
	  }
	  cout<<endl;
	}
    return 0;
}