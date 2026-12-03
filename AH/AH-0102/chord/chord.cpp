#include<bits/stdc++.h>
using namespace std;
//big#Surprise@26
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long c=b-a,x=0,ans=a*b;
		for(int i=1;i*i<=c;i++){
		    if(c%i==0) {
			    x=i-a%i;
			    ans=min(ans,(a+x)*(b+x)/i);
			    if(a%(c/i)!=0) x=(c/i)-a%(c/i);
			    else x=0;
			    ans=min(ans,(a+x)*(b+x)/(c/i));
			}
		}
		if(c==0) ans=a;
	    cout<<ans<<endl;
	}
    fclose(stdin); fclose(stdout);
    return 0;
}
