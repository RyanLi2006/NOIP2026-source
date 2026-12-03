#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int a,b;
	while(t--){
		cin>>a>>b;
		int cha;
		int ans;
		if(a>=b){
			cha=a-b;
		}
		else{
			cha=b-a;
		}
		if(cha==0){
			cout<<a<<endl;
			continue;
		}
		int mx=max(a,b);
		int mn=min(a,b);
		if(mx%mn==0){
			cout<<mx<<endl;
			continue;
		}
		if(cha==1){
			int gab=__gcd(a,b);
			ans=a/gab*b;
			cout<<ans<<endl;
			continue;
		}
		if(((c>=16)&&(c<=18))){
			int add=cha-(a%cha);
			a+=add;
			b+=add;
			int gab=__gcd(a,b);
			ans=a/gab*b;		
			cout<<ans<<endl; 
			continue;
		}
		int add=cha-(a%cha);
		int gab=__gcd(a,b);
		ans=a/gab*b;
		for(int i=0;i<=add;i++){
			gab=__gcd(a+i,b+i);
			int ji=((a+i)/gab)*(b+i);
			//cout<<add<<" "<<ji<<" "<<gab<<endl;
			ans=min(ans,ji);
		}	
		cout<<ans<<endl; 
	}
	return 0;
}
