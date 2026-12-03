#include<bits/stdc++.h>
using namespace std;
int c,t,l,w[10000000];
long long a,b;
long long ans;
int po(long long x,int y){
	if(x%y==0) return x/y;
	else return x/y+1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		l=0;
		cin>>a>>b;
		ans=a*b;
		if(a<b) swap(a,b);
		long long x=a-b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a%x==0||b%x==0){
			long long e=a*b/x;
			cout<<e<<endl;
			continue;
		}
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				w[++l]=i;
			}
		}
		for(int i=1;i<=l;i++){
			int j=x/w[i];
			int y=po(a,w[i]);
			 long long e=w[i]*y*(y-j);
			if(ans>e&&e>0) ans=w[i]*y*(y-j);
			y=po(a,j);
			e=j*y*(y-w[i]);
			if(ans>e&&e>0) ans=j*y*(y-w[i]);
		}
		cout<<ans<<endl;
	}
	return 0;
}
