#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,a,b,fa,fb,ans,cha,x;
ll num,p[1000010],vis[1000010];
void o(){
	ans=1;
	return;
}
ll find_bei(ll now,ll x){
	ll l=1,r=LLONG_MAX/now+1,mid,anss=-1;
	while(l<=r){
		mid=(l+r)/2;
		if(mid*now>=x){
			anss=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return anss;
}
void isprime(){
	vis[0]=1;
	vis[1]=1;
	for(int i=2;i<=1000001;i++){
		if(!vis[i]){
			num++;
			p[num]=i;
		}
		for(int j=1;j<=num&&p[j]*i<=1000001;j++){
			vis[p[j]*i]=1;
		}
	}
}
void beishu(ll x,ll y){
	if(!(x%y)){
		ans=x;
		return;
	}
	for(int i=2;i<=y;i++){
		if((x%i==0)&&(y%i==0)){
			x/=i;
			y/=i;
			i--;
			ans*=i;
		}
		else if(!(x%i)) ans*=i;
		else if(!(y%i)) ans*=i;
	}
	return;
}
void beishu1(ll x,ll y){
	if(!(x%y)){
		ans=x;
		return;
	}
	for(int i=1;i<=y;i++){
		if(p[i]>y) break;
		if((x%p[i]==0)&&(y%p[i]==0)){
			x/=p[i];
			y/=p[i];
			i--;
			ans*=p[i];
		}
		else if(!(x%p[i])) ans*=p[i];
		else if(!(y%p[i])) ans*=p[i];
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	isprime();
	while(T--){
		o();
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(!(a%b)){
			cout<<a<<"\n";
			continue;
		}
		if((a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}
		cha=a-b;
		if(cha<=b){
			fa=find_bei(cha,a);
			fb=find_bei(cha,b);
			ans=cha;
			x=__gcd(fa,fb);
			while(x!=1){
				fa/=x;
				fb/=x;
				ans*=x;
				x=__gcd(fa,fb);
			}
			ans*=fa;
			ans*=fb;
			cout<<ans<<"\n";
			continue;
		}
		for(int i=b;i<=cha;i++){
			if((!(cha%i))){
				fb=i;
				break;
			}
		}
		fa=a+fb-b;
		if(fa<1000001) beishu1(fa,fb);
		else beishu(fa,fb);
		cout<<ans<<"\n";
	}
	return 0;
}
