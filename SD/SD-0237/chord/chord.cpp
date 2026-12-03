#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b;
long long cc[100100],tot=0,ans; 
bool pd(long long x){
	if(x==0)return 1;
	if(x==1)return 1;
	if(x==2)return 1;
	for(long long i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord6.in","r",stdin);
	freopen("chord6.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=LLONG_MAX;
		tot=0;
		cin>>a>>b;
		long long cnt=abs(a-b);
		if(cnt==0||max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(cnt==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(pd(cnt)){
			cout<<(a/cnt+1)*cnt*(b/cnt+1)<<"\n";
			continue;
		}
		for(long long i=2;i*i<=cnt;i++){
			if(cnt%i==0){
				cc[++tot]=i;
				cc[++tot]=cnt/i;
			}
		}
		cc[++tot]=cnt;
		cc[++tot]=1;
		for(long long i=1;i<=tot;i++){
			ans=min(ans,(a/cc[i]+(a%cc[i]!=0))*cc[i]*(b/cc[i]+(a%cc[i]!=0)));
//			cout<<i<<" "<<cc[i]<<"\n";
		}
		cout<<ans<<"\n";
	}
	return 0;
} 

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000


0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

*/
