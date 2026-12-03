#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,x,y;
int bei[10000],k=4;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	bei[1]=2;
	for(int i=2;i<=10000;i++){
		bei[i]=bei[i-1]+k;
		k+=2;
	}
	while(t--){
		int mi=LLONG_MAX;
		cin>>a>>b;
		x=max(a,b),y=min(a,b);
		if(x==y||x%y==0){
			cout<<x<<endl;
			continue;
		}
		if(x-y==1){
			cout<<x*y<<endl;
			continue;
		}
		if(c<=9){
			for(int i=0;i<=a*b;i++){
				int c=((x+i)*(y+i))/(__gcd(x+i,y+i));
				mi=min(mi,c);
			}
			cout<<mi<<endl;
    	}else if(c<=12){
    		cout<<x*y<<endl;
    	}else if(c<=15){
    		for(int i=0;i<=x-y;i++){
				int c=((x+i)*(y+i))/(__gcd(x+i,y+i));
				mi=min(mi,c);
			}
			cout<<mi<<endl;
    	}else if(c<=18){
    		int su=x-y;
    		int ge=y/su;
    		if(y%su!=0) ge++;
    		cout<<su*bei[ge]<<endl;
    	}else{
    		for(int i=0;i<=x-y;i++){
				int c=((x+i)*(y+i))/(__gcd(x+i,y+i));
				mi=min(mi,c);
			}
			cout<<mi<<endl;
    	}
	}
	
	return 0;
}//75
