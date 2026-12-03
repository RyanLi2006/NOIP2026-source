#include<bits/stdc++.h>
using namespace std;
long long a,b,tag;
__int128 ans;
vector<int> num; 
void solve(long long now){
	__int128 tot=0;
	long long xx=(now-a%now)%now;
	tot=a+xx,tot*=(b+xx),tot/=now;
	if((ans==0)||tot<ans) ans=tot;
}
void print(__int128 x){
	num.clear();
	while(x>0) num.push_back(x%10),x/=10;
	reverse(num.begin(),num.end());
	for(auto &i:num) printf("%d",i);printf("\n");  
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);ans=0;
		if(a==b){ printf("%lld\n",a);continue; }
		if(b<a) swap(a,b);tag=b-a;
		for(long long i=1;i*i<=tag;i++)
			if((tag%i)==0) solve(i),solve(tag/i);
		print(ans);
	}
	return 0;
}