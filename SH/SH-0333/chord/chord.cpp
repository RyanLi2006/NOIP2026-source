#include<bits/stdc++.h> 
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long a,b,ls,x,co[100000],cs,mn;
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			ls=b;b=a;a=ls;
		}
		x=0;cs=0;mn=INT_MAX;
		if(a<(b-a)){for(int i=1;i<(b-a)/i;i++)if((b-a)%i==0){co[++cs]=i;co[++cs]=(b-a)/i;
		}
		while(cs--){if(co[cs+1]>=a)mn=mn<co[cs+1]?mn:co[cs+1];
		}
		x=mn-a;
		}
		
		if((b+x)%(a+x)){if(a%(b-a)){x=(b-a)-a%(b-a);cout<<(a+x)*(b+x)/(b-a)<<endl;}else cout<<a*b/((b-a))<<endl;}
		
		
		else cout<<b+x<<endl;
	}
}
