#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll pw[20];
ll lgs[500005];
ll lt[20][500005];//go to the left side
ll rt[20][500005];//go to the right side
ll pre[500005];
ll suf[500005];
ll x[500005];
ll a[500005];
ll n,q;
void init(){
	pw[0]=1;
	for(ll i=1;i<20;i++){
		pw[i]=pw[i-1]*2;
	}
	lgs[1]=0;
	for(ll i=2;i<500005;i++){
		lgs[i]=lgs[i/2]+1; 
	}
}
void input(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-2000000000;
	x[n+1]=2000000000;
}
void build(){
	pre[0]=0;
	suf[n+1]=0;
	for(ll i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
	}
	for(ll i=n;i>=1;i--){
		suf[i]=suf[i+1]+a[i];
	}
	for(ll i=1;i<=n;i++){
		lt[0][i]=a[i]-suf[i+1];
		rt[0][i]=a[i]-pre[i-1];
	}
	for(ll i=1;i<20;i++){
		for(ll j=1;j+pw[i]-1<=n;j++){
			lt[i][j]=max(lt[i-1][j],lt[i-1][j+pw[i-1]]);
			rt[i][j]=max(rt[i-1][j],rt[i-1][j+pw[i-1]]);
		}
	}
}
ll querylt(ll l,ll r){
	ll lv=lgs[r-l+1];
	return max(lt[lv][l],lt[lv][r-pw[lv]+1]);
}
ll queryrt(ll l,ll r){
	ll lv=lgs[r-l+1];
	return max(rt[lv][l],rt[lv][r-pw[lv]+1]);
}
void answer(){
	ll b,y,r;
	cin>>b>>y>>r;
	ll i,j;
	j=lower_bound(x+1,x+n+1,y)-x;
	if(j==n+1){
		cout<<b<<" ";
		return;
	}
	i=j-1;
	bool tur=0;//turned with nothing  
	bool dir=1;//to the positive   
	while(1){
		if(r==0){
			cout<<b<<" ";
			return ;
		}
		if(dir==1){
			if(j==n+1){
				cout<<b<<" ";
				return;
			}
			if(queryrt(j,n)<=b-pre[j-1]){
				//all   
				ll ps=upper_bound(x+1,x+n+1,y+r)-x;
				if(ps>=j)b+=suf[j]-suf[ps];
				cout<<b<<" ";
				return ;
			}
			if(a[j]>b){
				dir=0;
				if(tur){
					cout<<b<<" ";
					return ;
				}
				tur=1;
				r-=2*(x[j]-y);
				if(r<=0){
					cout<<b<<" ";
					return ;
				}
				continue;
			}
			ll ls=j,rs=n;
			while(ls<rs){
				ll mid=(ls+rs)>>1;
				if(queryrt(j,mid)>b-pre[j-1]){
					rs=mid;
				}
				else{
					ls=mid+1;
				}
			}
			if(x[ls]-y<=r){
				dir=0;
				r-=x[ls]-y;
				y=x[ls];
				b+=suf[j]-suf[ls];
				j=ls;
				tur=0;
			}
			else{
				ll ps=upper_bound(x+1,x+n+1,y+r)-x;
				if(ps>=j)b+=suf[j]-suf[ps];
				cout<<b<<" ";
				return;
			}
		} 
		else{
			if(i==0){
				cout<<b<<" ";
				return ;
			}
			if(querylt(1,i)<=b-suf[i+1]){
				ll ls=0,rs=n;
				while(ls<rs){
					ll mid=(ls+rs+1)>>1;
					if(x[mid]<y-r){
						ls=mid;
					}
					else{
						rs=mid-1;
					}
				}
				if(ls<=i){
					b+=pre[i]-pre[ls];
				}
				cout<<b<<" ";
				return;
			}
			if(a[i]>b){
				dir=1;
				if(tur){
					cout<<b<<" ";
					return;
				}
				tur=1;
				r-=2*(y-x[i]);
				if(r<=0){
					cout<<b<<" ";
					return;
				}
				continue;
			}
			ll ls=1,rs=i;
			while(ls<rs){
				ll mid=(ls+rs+1)>>1;
				if(querylt(mid,i)>b-suf[i+1]){
					ls=mid;
				}
				else{
					rs=mid-1;
				}
			}
			if(x[ls]>=y-r){
				dir=1;
				b+=pre[i]-pre[ls];
				tur=0;r-=y-x[ls];
				y=x[ls];
				
				i=ls;
			}
			else{
				ll lv=0,rv=n;
				while(lv<rv){
					ll mid=(lv+rv+1)>>1;
					if(x[mid]<y-r){
						lv=mid;
					}
					else{
						rv=mid-1;
					}
				}
				if(lv<=i){
					b+=pre[i]-pre[lv];
				}
				cout<<b<<" ";
				return ;
			}
		}
	}
	
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	init();
	ll c,t;
	cin>>c>>t;
	while(t--){
		input();
		build();
		for(ll i=1;i<=q;i++){
			answer();
		}cout<<"\n";
	}
}