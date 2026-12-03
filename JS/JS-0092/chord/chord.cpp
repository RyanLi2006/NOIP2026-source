#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define eb emplace_back
#define ins insert
#define int long long
#define pii pair<long long,long long>
#define endl "\n"
int C,T,a,b,interval,ans,prime[6000012],result[6000012],cnt;
map<int,int>solution;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
void solveRecursive(int x){
	solution.clear();
	int top=sqrtl(x)+1;
	rep(i,2,top){
		while(x%i==0) {x/=i;solution[i]++;}
	}
	if(x!=1)solution[x]++;
}
void dfs(int place,int number){
	if(place==cnt+1){
		int challenge=number-(a%number);
		if(challenge==number)challenge=0;
		int nextA=a+challenge,nextB=b+challenge;
		ans=min(ans,nextA*nextB/gcd(nextA,nextB));
		return;
	}
	dfs(place+1,number);
	rep(i,1,result[place]){
		number=1LL*number*prime[place];
		dfs(place+1,number);
	}
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    for(;T;T--){
		cnt=0;
		cin>>a>>b;ans=1LL*a*b/gcd(a,b);
		if(a<b)swap(a,b);
		interval=a-b;
		if(interval==0){cout<<a<<"\n";continue;}
		if(interval==1||b==1){cout<<ans<<"\n";continue;}
		solveRecursive(interval);
		for(pii p:solution){
			prime[++cnt]=p.first;result[cnt]=p.second;
		}
		dfs(1,1);
		cout<<ans<<endl;
	}
    return 0;
}
