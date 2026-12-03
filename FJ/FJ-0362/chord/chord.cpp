#include<bits/stdc++.h>
using namespace std;
long long f1(long long a,long long b){
	if(a==b) return a;
	if(b>a) swap(a,b);
	return f1(a-b,b);
}
long long f2(long long a,long long b){
	long long x=f1(a,b);
	return a*b/x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(a-b==1){
			cout<<a*b<<endl;
		}else if(a==b){
			cout<<a<<endl;
		}else{
			long long dis = a-b;
			long long ans = f2(a,b);
			for(int i=1;i<=dis;i++){
				ans=min( ans , f2(a+i,b+i) );
				if(dis % (b+i) == 0) break;
			}
			cout<<ans<<endl;
		}
	}
	
	//8 12
	//4 8
	//4 4
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
