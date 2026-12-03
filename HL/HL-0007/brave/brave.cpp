#include<bits/stdc++.h>
#define int long long
using namespace std;
const int _=5e5+5;
int n,q,a[_],c[_],pre[_],ps[_];
int b,y,t,l,r;
bool f;
void solve()
{
  //duo ce qing kong
  cin>>n>>q;
  for(int i=1;i<=n;i++)
    cin>>a[i];
  for(int i=1;i<=n;i++)
    cin>>c[i];
  for(int i=1;i<=q;i++)
  {
  	cin>>b>>y>>t;
  	f=1;
  	l=upper_bound(c+1,c+1+n,y)-c-1;
  	r=upper_bound(c+1,c+1+n,y)-c;
  	while(1)
  	{
  	  if(f==1)
  	  {
  	  	if(r>n)
  	  	  break;
  	  	t-=c[r]-y;
  	  	y=c[r];
  	  	if(t<0)
  	  	  break;
  	  	if(a[r]>b)
  	  	{
  	  	  f=0;
  	  	  if(l<1||a[l]>b)
  	  	    break;
  	    }
  	    else
  	    {
  	      b+=a[r];
  	      ++r;
  	      if(r>n)
  	        break;
		}
	  }
  	  else
  	  {
  	  	if(l<1)
  	  	  break;
  	  	t-=y-c[l];
  	  	y=c[l];
  	  	if(t<0)
  	  	  break;
  	  	if(a[l]>b)
  	  	{
  	  	  f=1;
  	  	  if(r>n||a[r]>b)
  	  	    break;
  	    }
  	    else
  	    {
  	      b+=a[l];
  	      --l;
  	      if(l<1)
  	        break;
		}
	  }
	}
	cout<<b<<(i==q?"\n":" ");
  }
}
void solveC()
{
  cin>>n>>q;
  for(int i=1;i<=n;i++)
    cin>>a[i];
  for(int i=1;i<=n;i++)
    cin>>c[i];
  pre[0]=0;
  for(int i=1;i<=n;i++)
  {
  	pre[i]=max(pre[i-1],a[i]-ps[i-1]);
  	ps[i]=ps[i-1]+a[i];
  }
  for(int i=1;i<=q;i++)
  {
    cin>>b>>y>>t;
    t-=c[1]-y;
    y=c[1];
    if(t<0)
    {
      cout<<b<<(i==q?"\n":" ");
      continue;
	}
	int r=upper_bound(pre+1,pre+1+n,b)-pre-1;
	r=min(r,upper_bound(c+1,c+1+n,t+c[1])-c-1);
	if(r==0)
	{
	  cout<<b<<(i==q?"\n":" ");
      continue;
	}
	b=b+ps[r];
	cout<<b<<(i==q?"\n":" ");
  }
}
void solveB()
{
  cin>>n>>q;
  for(int i=1;i<=n;i++)
    cin>>a[i];
  for(int i=1;i<=n;i++)
    cin>>c[i];
  ps[0]=0;
  for(int i=1;i<=n;i++)
    ps[i]=ps[i-1]+a[i];
  for(int i=1;i<=q;i++)
  {
  	cin>>b>>y>>t;
  	f=1;
  	l=upper_bound(c+1,c+1+n,y)-c-1;
  	r=upper_bound(c+1,c+1+n,y)-c;
  	while(1)
  	{
  	  if(f==1)
  	  {
  	  	if(r>n)
  	  	  break;
		t-=c[r]-y;
  	  	y=c[r];
  	  	if(t<0)
  	  	  break;
  	  	if(b>=30)
  	  	{
  	  	  int lst=upper_bound(c+1,c+1+n,t+y)-c-1;
  	  	  b+=ps[lst]-ps[r-1];
  	  	  break;
		}
  	  	if(a[r]>b)
  	  	{
  	  	  f=0;
  	  	  if(l<1||a[l]>b)
  	  	    break;
  	    }
  	    else
  	    {
  	      b+=a[r];
  	      ++r;
  	      if(r>n)
  	        break;
		}
	  }
  	  else
  	  {
  	  	if(l<1)
  	  	  break;
  	  	t-=y-c[l];
  	  	y=c[l];
  	  	if(t<0)
  	  	  break;
  	  	if(b>=30)
  	  	{
  	  	  int lst=lower_bound(c+1,c+1+n,y-t)-c;
  	  	  b+=ps[l]-ps[lst-1];
  	  	  break;
		}
  	  	if(a[l]>b)
  	  	{
  	  	  f=1;
  	  	  if(r>n||a[r]>b)
  	  	    break;
  	    }
  	    else
  	    {
  	      b+=a[l];
  	      --l;
  	      if(l<1)
  	        break;
		}
	  }
	}
	cout<<b<<(i==q?"\n":" ");
  }
}
signed main()
{
  //O(nq) 36pts +C 12pts+B 12pts
  ios::sync_with_stdio(0);cin.tie(0);
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  int C,T;
  cin>>C>>T;
  if(C>=10&&C<=12)
  	while(T--)
  	  solveB();
  else if(C>=15&&C<=17)
  	while(T--)
  	  solveC();
  else
	while(T--)
	  solve();
  return 0;
}
