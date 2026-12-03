#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF=0x3f3f3f3f;
const ll LINF=0x3f3f3f3f3f3f3f3f;
long long int c,t;
long long int x,y;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	for(int i=1;i<=t;++i)
	{
	cin>>x>>y;
	long long int m,n,z;
	m=max(x,y)-min(x,y);
	if(m%min(x,y)==0 || m==0)
	{
      //cout<<max(x,y)-min(x,y)<<endl;
		cout<<max(x,y)<<endl;
	  }else{
	  	n=min(x,y)/m+1;
	  	if(min(x,y)%m==0)
	  	{
	  		n--;
		  }
		  z=n*(max(x,y)+n*m-min(x,y));
		  if(min(x,y)/m==0){
		  	if((m%min(x,y))%(m/min(x,y))==0)
		  	{
			
		  		cout<<max(x,y)+((m%min(x,y))/(m/min(x,y)))<<endl;
			  }
		  }else{
		  	cout<<z<<endl;
		  }
		
	  }
    }
	fclose(stdin);
	fclose(stdout);
	return 0;
}