#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcdd(int x,int y){
	if(y==0) return x;
	return gcdd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;continue; 
		}
		if(a>b) swap(a,b);
		if(!a%(b-a)){
			int c=gcdd(b,a);
			cout<<b*a/c<<endl;
		}
		else if((b-a)>a){
			int res=(b-a)/a;
			while((b-a)%res){
				res--;
			}
			cout<<b+((b-a)/res-a)<<endl;
		}
		else{//(b-a)<=a
			int res=a/(b-a);
			if(a%(b-a)) res++;
			cout<<res*(res+1)*(b-a)<<endl;
		}
	}
	return 0;
}
