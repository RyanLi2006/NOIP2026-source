#include <bits/stdc++.h>
#define For(i,s,e) for(int i=s;i<=e;i++)
#define dFor(i,s,e) for(int i=s;i>=e;i--)
#define int long long
using namespace std;
const int N=1e5+10;
int c,t,a,b,g,ans,ct=0,p[N],vis[N],cnt=1;
int gcd(int x,int y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
void prm(){
	p[1]=2;
	For(i,3,N-10){
		if(!vis[i])p[++cnt]=i;
		for(int j=1;j<=cnt && i*p[j]<=N-10;j++){
			vis[i*p[j]]=1;
			if(i%p[j]==0)break;
		}
	}
	return;
}
bool chk(int x){
	if(x<N-10)return !vis[x];
	else{
		for(int i=1;p[i]*p[i]<=x;i++){
			if(x%p[i]==0)return 0;
		}
		return 1;
	}
}
int upint(int x,int y){
	return (x+y-1)/y*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	prm();
	while(t--){
		scanf("%lld%lld",&a,&b);
		ans=1ll<<60;
		if(a<b)swap(a,b);
		if(a-b==1 || b==1)ans=a*b;
		else if(a==b)ans=a;
		else if(chk(a-b)){
			ans=upint(a,a-b)*upint(b,a-b)/(a-b);
		}else{
//			cout<<t<<" "<<a<<" "<<b<<endl;
			For(i,0,a-b){
				if(a+i>ans)break;
				ans=min((a+i)/gcd(a+i,b+i)*(b+i),ans);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}

