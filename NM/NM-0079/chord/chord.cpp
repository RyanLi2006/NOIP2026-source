#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL c,t;
LL a,b;
bool yyysprime(LL d)
{
	for(int i=2;i<=d/2+1;i++)
	 	if(d%i==0) 
		 {
		 	return false;
		 	break;
		 }
	return true;
}
LL yyy1(LL P,LL Q)
{
    if(P-Q==0) 
		return P;
	if(P-Q==1) 
		return P*Q;
	if(P%Q==0)
		return P;
    for(int i=1;;i++)
    {
      if(P%Q==0) {return P;break;}
    	 	else {P++;Q++;} 
	}
}
LL yyy2(LL p,LL q)
{
		if(p-q==0) 
		 	return p;
		if(p-q==1) 
		 	return p*q;
		if(p%q==0)
		    return p;
		LL h=p-q;
        return ((p-h)+abs(q-h))*2;
}
int main()
{
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
    {
    	cin>>a>>b;
    	LL x=max(a,b);
    	LL y=min(a,b);
        LL ans=0;
        if((x<=100000&&y<=100000)||(x-y==1)) 
         ans=yyy1(x,y);
		else
		 ans=yyy2(x,y);
		cout<<ans<<endl;
	}
	fclose(stdin);
    fclose(stdout);
	return 0;
 } 
