#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
using ll=long long;
ll x[20],cnt[20],num[100010],ct,len;
ll xabs(ll n){return (n<0?-n:n);}
void dfs(ll cur,ll number){
	if(cur==ct+1){
		num[++len]=number;
		return;
	}
	for(ll i=0;i<=cnt[cur];i++,number*=x[cur])dfs(cur+1,number);
	return;
}
void sol(ll n){
	ct=0;
	len=0;
	for(ll i=2;i*i<=n;i++){
		if(n%i==0){
			x[++ct]=i;
			while(n%i==0){
				cnt[ct]++;
				n/=i;
			}
		}
	}
	if(n!=1){
		x[++ct]=n;
		cnt[ct]=1;
	}
	dfs(1,1);
	sort(num+1,num+len+1);
	return;
}
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
void solveA(ll t){
	for(ll a,b;t--;){
		cin>>a>>b;
		cout<<a*b<<'\n';
	}
	return;
}
void solveB(ll t){
	for(ll a,b,ans,dif;t--;){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		dif=xabs(a-b);
		ans=a*b/gcd(a,b);
		for(ll i=1;i<=dif;i++){
			a++;
			b++;
			ans=min(ans,a*b/gcd(a,b));
		}
		cout<<ans<<'\n';
	}
	return;
}
void solveC(ll t){
	for(ll a,b,dif,ans;t--;){
		cin>>a>>b;
		dif=xabs(a-b);
		ans=a*b/gcd(a,b);
		a+=(dif-a%dif);
		b+=(dif-b%dif);
		ans=min(ans,a*b/gcd(a,b));
		cout<<ans<<'\n';
	}
	return;
}
void work(ll a,ll b){
	if(a==b){
		cout<<a<<'\n';
		return;
	} 
	ll dif=xabs(a-b);
	ll ans=a*b/gcd(a,b);
	sol(dif);
	for(ll i=1,na,nb;i<=len;i++){
		na=a+(num[i]-a%num[i]);
		nb=b+(num[i]-b%num[i]);
		ans=min(ans,na*nb/gcd(na,nb));
	}
	for(ll i=1;i<=len;i++)num[i]=0;
	len=0;
	ct=0;
	memset(x,0,sizeof(x));
	memset(cnt,0,sizeof(cnt));
	cout<<ans<<'\n';
	return;
}
void solve(ll t){
	for(ll a,b;t--;){
		cin>>a>>b;
		work(a,b);
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	if(1<=c&&c<=9)solveB(t);
	else if(10<=c&&c<=12)solveA(t);
	else if(13<=c&&c<=15)solveB(t);
	else if(16<=c&&c<=18)solveC(t);
	else solve(t);
	return 0;
}
/*
???
find |a-b|'s factor 
true or not?
*/ 