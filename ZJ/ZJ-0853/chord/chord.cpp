#include<bits/stdc++.h>
using namespace std;
long long t,a,b,c;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b)swap(a,b);
		while(b*b<a){
			if(a%b==0){
				cout<<a<<endl;
				break;
			}
			b++;a++;
		}if(b*b<a)continue;
	    c=(a-1)/(a-b);
	    if(c*c>a){
	    	long long MINg=1e18;
	    	for(long long i=0;i<=a/c;i++)
	    	    if((i*c+a*c)%(b+i)==0)
	    	    	MINg=min(MINg,(i*c+a*c)/(b+i)*(b+i));
	    	cout<<MINg<<endl;
	    }
		else{
			long long MINg=1e18;
		    for(long long i=c+1;i<=c*a/b;i++)
		        if((c*a-i*b)%(i-c)==0&&(c*a-i*b)/(i-c)*c<a)
				    MINg=min(MINg,(b+(c*a-i*b)/(i-c))*i);
			cout<<MINg<<endl;
		}
	}
	return 0;
}
