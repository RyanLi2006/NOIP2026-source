#include<bits/stdc++.h>
using namespace std;
const int _=5005,MOD=1e9+7;

int n,p,a[_];
long long ans,pw[_];
queue<string> q;
map<string,bool> v;

void solve()
{
  ans=0;
  v.clear();
  cin>>n>>p;
  for(int i=1;i<=n;i++)
    cin>>a[i];
  pw[0]=1;
  for(int i=1;i<=n*n;i++)
    pw[i]=pw[i-1]*p%MOD;
  string s="#",tt;
  for(int i=1;i<=n;i++)
    s+=(char)(a[i]+'0');
  q.push(s);
  v[s]=1;
  while(!q.empty())
  {
  	s=q.front();
  	q.pop();
  	int num=0;
  	for(int i=1;i<=n;i++)
  	  num+=s[i]-'0';
  	ans+=pw[num];
  	ans%=MOD;
  	for(int i=1;i<=n;i++)
  	{
  	  for(int l=1;l<=i;l++)
  	  {
  	  	for(int r=i;r<=n;r++)
  	  	{
  	  	  tt=s;
  	  	  for(int j=l;j<=r;j++)
  	  	  	tt[j]=(i+'0');
  	  	  if(!v[tt])
  	  	  {
  	  	  	q.push(tt);
  	  	  	v[tt]=1;
		  }
		}
	  }
	}
  }
  cout<<ans<<"\n";
}

int main()
{
  ios::sync_with_stdio(0);cin.tie(0);
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  ios::sync_with_stdio(0);cin.tie(0);
  int C,T;
  cin>>C>>T;
  while(T--)
    solve();
  return 0;
}
