#include<bits/stdc++.h>
using namespace std;
int c,t;
long long  ans;
long long f[200];
long long  a,b;
long long mid,l,r;
long long gys(long long x,long long y){
	long long pd=0,k=1,i=2;
	long long hk=abs(x-y);
	long long maxx=max(x,y);
	long long minx=min(x,y);
	if(x==1||y==1) return x*y;
	if(maxx % minx == 0) return minx*(maxx/minx);
	if(hk==1) return x*y;
	long long x2=x,y2=y;
	while(x2!= 1 && y2!=1 && i<=abs(x-y)){
		if(x2 % i==0 && y2 % i==0){
			pd=1;
			k=k*i;
			x2=x2/i;
			y2=y2/i;
			}
		else{
			i++;
			}	
		}
	if(pd==1){
	return k*x2*y2;
	}
	else{return x*y;}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int  i=1;i<=t;i++)
	{
		cin>>a>>b;
		l=1;
		r=abs(a-b);
		if(r%2==0)r=r/2;
		else r=r/2+1;
		ans=gys(a,b);
		while(l<=r){
			ans=min(ans,gys(a+l,b+l));
			l++;
		}
		f[i]=ans;
	}
	for(int  k=1;k<=t;k++){
		cout<<f[k]<<endl;
		}

return 0;
}
