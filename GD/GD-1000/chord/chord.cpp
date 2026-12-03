#include<bits/stdc++.h>
#define ll long long
const int N=1e4+5; 
using namespace std;
ll p[N],cnt;
bool f,bf[N]={0};
void zs(){
	bf[1]=1,bf[2]=0;
	p[0]=1;p[1]=2,cnt=1;
	for(ll i=3;i<=N;i++){
		for(ll j=1;j<=cnt;j++){
			if(p[j]*i<=N)
			bf[p[j]*i]=1;
		}
		if(bf[i]) continue;
		else p[++cnt]=i; 
	}
	return;
}
ll gbs(ll x,ll y){
	ll nx=x,ny=y,re=1;
	for(int i=1;p[i]<=y;i++){
		if(x%p[i]!=0||y%p[i]!=0) continue;
		while(x%p[i]==0&&y%p[i]==0){
			x/=p[i],y/=p[i],re*=p[i];
		} 
	}
	return re*x*y; 
} 
ll a,b,c,t,ans=1e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	zs();
	while(t--){
		cin>>a>>b;if(a<b) swap(a,b); 
		c=a-b;ans=a*b;
		if(c==0||a%b==0){cout<<a<<endl;continue;}
		if(c==1){cout<<ans<<endl;continue;}
		ll na=a,nb=b,d=a%b;;
		if(c>b){
		    na=a+(c-b),nb=c;
		    ans=min(ans,gbs(na,nb));
		}
		if(c>N){
		    for(int i=1;i*i<=d;i++){
			    na=a+i,nb=b+i;
			    if(na%nb==0) ans=min(ans,na);
			    na=a+d/i,nb=b+d/i;
			    if(na%nb==0) ans=min(ans,na);
			}
			cout<<ans<<endl;
			continue; 
		}
		ans=min(ans,gbs(a,b));
		for(int i=1;i*i<=d;i++){
			if(d%i!=0) continue;
			na=a+i,nb=b+i;
			ans=min(ans,gbs(na,nb));
			na=a+d/i,nb=b+d/i;
			ans=min(ans,gbs(na,nb));
		}
		for(int i=2;i<=10;i++){
			na=a+i,nb=b+i;
			ans=min(ans,gbs(na,nb));
		}
		if(!bf[c]){
		    ans=min(ans,gbs(a+c,b+c));
			cout<<ans<<endl;
			continue;
		}
		cout<<ans<<endl;
	} 
	return 0;
}
