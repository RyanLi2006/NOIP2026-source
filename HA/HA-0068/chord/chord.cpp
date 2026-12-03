#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector> 
using namespace std;
long long a,b,ans,t,c,zhb[100001];
vector<bool> zss;
inline long long gcdd(long long x,long long y){
	if(y==0)return x;
	return gcdd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1){cout<<a*b<<"\n";continue;}
		else if(a==b){cout<<a<<"\n";continue;}
		else if(a%b==0 or b%a==0){cout<<max(a,b)<<"\n";continue;}
		long long goca=abs(a-b);
		if(goca<=1000000){
			long long dq,ans=a*b,ansbh=0;
			for(int i=0;i<=goca;i++){
				dq=(a+i)/gcdd(a+i,b+i)*(b+i);
				if(dq<ans)ansbh=i;
				ans=min(ans,dq);
			}cout<<ans<<"\n";
		}
		else{
			if(a%goca)cout<<(a+goca-a%goca)/gcdd(a+goca-a%goca,b+goca-b%goca)*(b+goca-b%goca)<<"\n";
			else cout<<a/goca*b<<"\n";
		}
	}
	return 0;
}
