#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,cha,r,l,mid,ans,zsgs;
int zz[100000];
bool zs(int a)
{
	for(int i=2;i<=sqrt(a);i++)
	 if(a%i==0) return true;
    return false;
}
long long gys(long long o,long long p)
{
	long long ans=1;
	for(int i=1;i<=zsgs;i++)
	 {
	 	while(o%zz[i]==0&&p%zz[i]==0)
	 	 {
	 	 	ans=ans*zz[i];
	 	 	o=o/zz[i];
	 	 	p=p/zz[i];
		  }
	 }
	 return ans;
}
bool sf(long long z)
   {
   	  for(int i=1;i<=z-max(a,b);i++)
   	    if(z%(a+i)==0&&z%(b+i)==0)  return true;
   	  return false;
   }
long long gbs(long long z,long long y)
    {
    	return z/gys(z,y)*y;
	}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=100000;i++){
		if(zs(i)==false){
			zsgs++;
			zz[zsgs]=i;
		}
	}
	for(int k=1;k<=t;k++)
	{
		cin>>a>>b;
	    if(max(a,b)-min(a,b)==1) {
	    	cout<<a*b<<endl;
	    	continue;
		 }
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b);
			continue; 
		 } 
		if(a<=1000&&b<=1000)
		{
		   r=a*b;
		   for(int i=1;i<=r;i++){
		   	   if(sf(i)==true){
		   	   	    cout<<i<<endl;
		            break;
				  }
			 }
			 continue;
		}
		if(zs(abs(a-b))==false){
			for(int i=1;i<=abs(a-b);i++)
			   if((max(a,b)+i)%abs(a-b)==0) {
			   	cout<<(a+i)*(b+i)/abs(a-b)<<endl;
				continue;
			   }
		}
	    ans=gbs(a,b);
		for(int i=1;i<=abs(a-b);i++)
		  ans=min(gbs(a+i,b+i),ans);
		cout<<ans<<endl;
    }
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
