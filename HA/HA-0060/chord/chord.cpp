#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,dt,tt,ans,a2,b2;
long long MAX=2000000000000000000;//2e18
vector<long long>v;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=MAX;
		v.clear();
		cin>>a>>b;
		if(b>a){
			tt=a;
			a=b;
			b=tt;
		}
		dt=a-b;
		if(dt==0){
			cout<<a<<"\n";
		}else {
			for(long long i=1;i*i<=dt;i++){
				if(i*i==dt){
					v.push_back(i);
				}else if(dt%i==0){
					v.push_back(i);
					v.push_back(dt/i);
				}
			}
			for(long long i=0;i<v.size();i++){
				if(b%v[i]==0){
					a2=a,b2=b;
				}else {
					b2=((long long)(b/v[i])+1)*v[i];
					a2=a+b2-b;
				}
				if(a2%v[i]==0){
					ans=min(ans,a2*b2/v[i]);
				}
				//cout<<v[i]<<" "<<a2<<" "<<b2<<" "<<a2*b2/v[i]<<"       ";
			}
			cout<<ans<<"\n";
		}
	}
	return 0; 
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000





*/



