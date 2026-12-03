#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int gcd(long long x,long long y){
	if(x*y==0)
	return max(x,y);
	else
	return gcd(max(x,y)%min(x,y),min(x,y)); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>a>>b;
		long long c=max(a,b),d=min(a,b),w=0,ans=1145141919810280616;
		if(c-d>1000000&&c%(c-d)==0)
		ans=c*d/(c-d);
		else if(c-d>1000000){
			w=c-d-c%(c-d);
			ans=(c+w)*(d+w)/(c-d);
		}
		else
		while(1+1==2){
			if((c+w)*(d+w)/gcd(c+w,d+w)<ans)
			ans=(c+w)*(d+w)/gcd(c+w,d+w);
			if((c+w)%(d+w)==0)
			break;
			if(w>2*(c-d))
			break;
			w++;
		}
		cout<<ans<<endl;
	}
	return 0; 
} 
