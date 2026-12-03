#include <bits/stdc++.h>
using namespace std;
long long Pri[100005];
bitset<100005> np;
int t,c;
void fpre(long long n){
	for(long long i=2;i*i<=n;i++){
		if(!np[i])Pri[++Pri[0]]=i;
		for(int j=1;j<=Pri[0];j++){
			if(i*Pri[j]*i*Pri[j]>n)break;
			np[i*Pri[j]]=1;
			if(i%Pri[j]==0)break;
		}
	}
}
long long a,b,tem,mul,ans;
long long getans(long long x){
	return (a%x?a/x+1:a/x)*(b%x?b/x+1:b/x)*x;
}
void fdfs(long long x,int step){
	if(step>Pri[0])return void(ans=min(ans,getans(x)));
	fdfs(x,step+1);
	while(x%Pri[step]==0){
		x/=Pri[step];
		fdfs(x,step+1);
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	fpre(1000000000);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		tem=a-b,ans=LLONG_MAX;
		fdfs(tem,1);getans(1);
		cout<<ans<<"\n";
	}
	return 0;
}
