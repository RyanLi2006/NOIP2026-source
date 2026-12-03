#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,n;
long long find2(long long x,long long y){
	      long long mid,q,p,dle,x1,y1;mid=x-y;
	      q=min(y,mid);p=max(y,mid);dle=p-q;
	      x1=x+dle;y1=y+dle;
	      if(x1%y1==0||y1%x1==0){
			 return max(x1,y1);
		  }
		  else{
			 return x1*y1; 
		  }
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
    while(t>0){
		t--;
		cin>>a>>b;
		long long l=min(a,b),r=max(a,b);
		if(r%l==0){
			cout<<r<<endl;
			continue;
		}
		if(r-l==0){
			cout<<r<<endl;
			continue;
		} 
		long long k=0;
		for(long long i=1;i<=100000;i++){
			if((r+i)%(l+i)==0){
				k=i;
			}
		}
		if(k!=0){
			cout<<r+k<<endl;
			continue;
		}
		else{
			cout<<min(r*l,find2(r,l))<<endl;
			continue;
		}
	}
	return 0;
}
