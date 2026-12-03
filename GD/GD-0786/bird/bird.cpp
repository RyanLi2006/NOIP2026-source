#include<bits/stdc++.h>
using namespace std;
#define N 5050
long long mo=1000000007;
int a[N];
int d[N][N];
long long n,p;
long long ans;
int v[N];
long long q[N];
int o[N];
int t[N];
int D(int x,int y)
{
	if(x>=y)
	  return x-y;
	return y-x;
}
int pan(int x,int i)
{
	int zuo=min(x,i);
	int you=max(x,i);
	for(int j=zuo;j<=you;j++)
	  {
	  	if(v[j]>d[x][i])
	  	  {
	  	  	//cout<<j<<" "<<v[j]<<" "<<d[x][i]<<endl;
	  	    return 0;
	  	  }
	  }
	//cout<<zuo<<" "<<you<<endl;
	return 1;
}
void Find(int x,long long s)
{
	if(x>=n+1)
	  {
	  	ans=(ans+q[s])%mo;
	  	//cout<<ans<<" "<<q[s]<<" "<<s<<endl;
		/*for(int i=1;i<=n;i++)
	  	  cout<<o[i]<<" ";
	  	cout<<endl;*/ 
	  	return ;
	  }
	if(d[x][0]==5049&&v[x]==-1)
	  {
	  	v[x]=5049;
	  	o[x]=0;
	  	Find(x+1,s+0);
	  	v[x]=-1;
	  }
	for(int i=1;i<=n;i++)
	  {
	  	if(pan(x,i)==1)
	  	  {
	  	  	if(x>=i)
	  	  	  {
	  	  	  	for(int j=i;j<=x;j++)
	  	  	  	  {
	  	  	  	  	t[j]=v[j];
	  	  	  	  	v[j]=d[x][i];
				  }
				o[x]=i;
				Find(x+1,s+i);
				for(int j=i;j<=x;j++)
				  v[j]=t[j];
			  }
			else if(x<i)
	  	  	  {
	  	  	  	for(int j=x;j<=i;j++)
	  	  	  	  {
	  	  	  	  	t[j]=v[j];
	  	  	  	  	v[j]=d[x][i];
				  }
				o[x]=1;
				Find(x+1,s+i);
				for(int j=x;j<=i;j++)
				  v[j]=t[j];
			  }
			}
	  }
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	  {
	  	cin>>n>>p;
	  	q[0]=1;
	  	for(int i=1;i<=5000;i++)
	  	  q[i]=(q[i-1]*p)%mo;
	  	/*cout<<p<<endl;
		for(int i=0;i<=n;i++)
		  cout<<q[i]<<" ";
		cout<<endl;*/
	  	for(int i=0;i<=n;i++)
	  	  for(int j=0;j<=n;j++)
	  	    d[i][j]=5050;
	  	for(int i=0;i<=n;i++)
	  	  v[i]=-1;
	  	for(int i=1;i<=n;i++)
	      {
	      	cin>>a[i];
	      	d[i][a[i]]=5049;//原本的数字优先级是最小的 
		  }
	    for(int i=1;i<=n;i++)
	      {
	      	for(int j=1;j<=n;j++)
	      	  {
	      	  	d[i][j]=min(D(i,j),d[i][j]); 
			  }
		  }
		ans=0;
		Find(1,0);
		cout<<ans<<endl;
		//cout<<d[1][1]<<" "<<v[1]<<endl;
		/*for(int i=1;i<=n;i++)
		  {
		    for(int j=0;j<=n;j++)
		      {
		    	cout<<d[i][j]<<" ";
			  }
			cout<<endl;
		  }*/
	  }
}
