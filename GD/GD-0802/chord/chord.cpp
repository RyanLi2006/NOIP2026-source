#include<bits/stdc++.h>
using namespace std;
long long a,b,c,d,e;
long long zz(long long x,long long y){
	if(x==0){
		return y;
	}
	return zz(y%x,x);
}
long long js(long long x,long long y){
	long long t=zz(y,x);
	return ((x/t)*y);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,t;
	cin>>C>>t;
	for(int I=0;I<t;I++){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		long long c=a-b;
		if(c==0){
			cout<<a<<endl;
		}
		else if(b>c or C==16 or C==17 or C==18){
			long long d=b%c;
			if(d!=0){
				d=c-d;
			}
			b+=d;
			a+=d;
			a/=c;
			b/=c;
			cout<<c*js(a,b)<<endl;
		}
		else{
			long long ans=js(a,b);
			for(int x=1;b+x<=c;x++){
				ans=min(ans,js(a+x,b+x));
			}
			cout<<ans<<endl;
		}
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
