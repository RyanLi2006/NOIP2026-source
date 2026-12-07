#include<bits/stdc++.h>
using namespace std;
long long T,c,a,b,x,ans=0; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		c=a-b;ans=0;
		if(!c){cout<<a<<endl;continue;}
		x=(b-(b%c))%b;
		ans=max((x+a)*(x+b)/c,ans); 
		for(int i=b;i<=c;i++)
		    if(c%i==0){
		    	ans=max(ans,a+i-b);
		    	break;
			}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
