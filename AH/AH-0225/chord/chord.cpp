#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c,t,a,b;
int chu(int x,int y){
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	return chu(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a-b>b){
			int k=(a-b)/b,q=(a-b)%b,p;
			for(p=1;p<=k;p++){
				if(p*q%k==0) break;
			}
			int x=(p-1)*b+p*q/k;
			cout<<min((a+x),a*b/chu(a,b))<<endl;
			continue;
		}
		else{
			int k=b/(a-b)+1;
			int x=a*k-b*k-b;
			cout<<min((a+x)*(b+x)/(a-b),a*b/chu(a,b))<<endl;
			continue;
		}
	}
	return 0;
}
