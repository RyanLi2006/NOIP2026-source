#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
ll a[500009];
ll x[500009];
ll dp[500009];
ll st1[29][500009];
ll st2[29][500009];
int lg2s[500009];
ll que1(int l,int r){
	return ((st1[lg2s[r-l+1]][l]>st1[lg2s[r-l+1]][r-(1<<lg2s[r-l+1])+1])?st1[lg2s[r-l+1]][l]:st1[lg2s[r-l+1]][r-(1<<lg2s[r-l+1])+1]);
}
ll que2(int l,int r){
	return ((st2[lg2s[r-l+1]][l]>st2[lg2s[r-l+1]][r-(1<<lg2s[r-l+1])+1])?st2[lg2s[r-l+1]][l]:st2[lg2s[r-l+1]][r-(1<<lg2s[r-l+1])+1]);
}
tuple<ll,ll,ll,ll> workr(ll b,ll st,ll lb,ll ti){
	ll tmp=b-dp[lb-1];
	ll l=lb,r=n,ans=lb-1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(que1(lb,mid)<=tmp){
			ans=mid;
			l=mid+1; 
		}else r=mid-1;
	}
	if(ans==lb-1){
		return make_tuple(b,lb,ti-(x[lb]-st),0);
	}
	ll usd=x[ans]-st;
	
	if(usd>=ti){
		ll i=upper_bound(x+1,x+1+n,st+ti)-x-1;
		return make_tuple(b+max(dp[i]-dp[lb-1],0ll),i,0,1);
	}//cout<<ans<<' '<<st<<'\n';
	return make_tuple(dp[ans]-dp[lb-1]+b,ans+1,ti-x[ans+1]+st,2);
}
tuple<ll,ll,ll,ll> workl(ll b,ll st,ll lb,ll ti){
	ll tmp=b+dp[lb];
	ll l=1,r=lb,ans=lb+1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(que2(mid,lb)<=tmp){
			ans=mid;
			r=mid-1; 
		}else l=mid+1;
	}
	//cout<<tmp<<' '<<que2(1,lb);
	if(ans==lb+1){
		return make_tuple(b,lb,ti-(st-x[lb]),0);
	}
	//cout<<1;
	ll usd=st-x[ans];
	if(usd>=ti){
		ll i=lower_bound(x+1,x+1+n,st-ti)-x;
		return make_tuple(b+max(dp[lb]-dp[i-1],0ll),i,0,1);
	}
	return make_tuple(dp[lb]-dp[ans-1]+b,ans-1,ti-st+x[ans-1],2);
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
ll work(ll stb,ll st,ll ti){
	bool f=1;
	if(st>x[n])return stb;
	bool cnt=0;
	ll lftb=upper_bound(x+1,x+1+n,st)-x-1,rftb=lower_bound(x+1,x+1+n,st)-x;
	while(ti){
		if(f){
			tuple<ll,ll,ll,ll>cur=workr(stb,st,rftb,ti);
			if(get<3>(cur)==0&&cnt){
				return get<0>(cur);
			}
			if(get<3>(cur)==1){
				return get<0>(cur);
			}
			stb=get<0>(cur);
			rftb=get<1>(cur);
			ti=get<2>(cur);
			st=x[rftb];
		}else{
			tuple<ll,ll,ll,ll>cur=workl(stb,st,lftb,ti);
			if(get<3>(cur)==0&&!cnt){
				return get<0>(cur);
			}
			if(get<3>(cur)==1){
				return get<0>(cur);
			}
			stb=get<0>(cur);
			lftb=get<1>(cur);
			ti=get<2>(cur);
			st=x[lftb];
		}
		//cout<<stb<<' '<<st<<' '<<ti<<' '<<lftb<<' '<<rftb<<'\n';
		
		if((lftb==0&&!f)||(rftb==n+1&&f)){
			return stb;
		}
		f^=1;
		cnt=1;
	}
	return stb;
}
ll b,y,ti;
void Main(){
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st1[i][j]=st2[i][j]=0;	
		}
	}
	for(int i=1;i<=n;i++){
		dp[i]=a[i]=x[i]=0;
	}
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		dp[i]=dp[i-1]+a[i];
		st1[0][i]=a[i]-dp[i-1];
		st2[0][i]=a[i]+dp[i];
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st1[i][j]=((st1[i-1][j]>st1[i-1][j+(1<<(i-1))])?st1[i-1][j]:st1[i-1][j+(1<<(i-1))]);
			st2[i][j]=((st2[i-1][j]>st2[i-1][j+(1<<(i-1))])?st2[i-1][j]:st2[i-1][j+(1<<(i-1))]);
		}
	}
	//cout<<t<<'\n';
//	cout<<n<<' '<<q<<'\n';
//	for(int i=1;i<=n;i++){
//		cout<<a[i]<<' ';
//	}
//	for(int i=1;i<=n;i++){
//		cout<<x[i]<<' ';
//	}
	while(q--){
		scanf("%lld%lld%lld",&b,&y,&ti);
//		cout<<b<<' '<<y<<' '<<ti<<'\n';
		printf("%lld ",work(b,y,ti));
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=1;i<=500000;i++){
		lg2s[i]=log2(i);
	}
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)Main(); 
	return 0;
}

