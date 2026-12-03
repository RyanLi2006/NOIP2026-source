#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
struct ghostt{
	ll b,pos;
}gho[N];
ll c,t,n,q,b,y,step;
ll sum[N];
bool cmp(ghostt x,ghostt y){
	return x.pos<y.pos;
}
ll checck(ll nowl,ll nowr,ll nowto,bool toward){
	if(toward==0){
		if(sum[nowto-1]-sum[nowl]+b<gho[nowto].b||gho[nowto].pos>step+gho[nowl].pos)return 1;
		return 2;
	}else{
		if(sum[nowr-1]-sum[nowto]+b<gho[nowto].b||gho[nowto].pos<gho[nowr].pos-step)return 1;
		return 2;
	}
}
ll erfen(ll nowl,ll nowr,bool toward){
	ll tto=-1;
	ll l=nowl,r=nowr,mid;
	while(l<=r){
		mid=(l+r)/2;
		if(checck(nowl,nowr,mid,toward)!=2&&mid>0&&mid<=n){
			tto=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return tto;
}
void sollve(ll nowl,ll nowr,bool towardd){
	ll tto;
	if(towardd==0){
		tto=erfen(nowr,n,0);
		if(tto==-1){
			b+=sum[n]-sum[nowr];
			return;
		}
		tto--;
		b+=sum[tto]-sum[nowr];
		step-=abs(gho[tto].pos-gho[nowr].pos);
		nowr=tto;
		if(nowl==1)return ;
		if(step<abs(gho[nowr].pos-gho[nowl-1].pos))return;
		if(gho[nowl-1].b>b)return;
		nowl=nowl-1;
		b+=gho[nowl].b;
		if(nowl==1)return ;
		step-=abs(gho[nowr].pos-gho[nowl].pos);
		sollve(nowl,nowr,1);
	}else{
		tto=erfen(1,nowl,1);
		if(tto==-1){
			b+=sum[nowl-1];
			return;
		}
		tto++;
		b+=sum[nowl-1]-sum[tto-1];
		step-=abs(gho[tto].pos-gho[nowl].pos);
		nowl=tto;
		if(nowr==n)return ;
		if(step<abs(gho[nowl].pos-gho[nowr+1].pos))return;
		if(gho[nowr+1].b>b)return ;
		nowr=nowr+1;
		b+=gho[nowr].b;
		if(nowr==n)return ;
		step-=abs(gho[nowr].pos-gho[nowl].pos);
		sollve(nowl,nowr,0);
	} 
	return ;
}
ll rightt(ll pos){
	ll l=1,r=n,ans=-1;
	while(l<=r){
		ll mid=(l+r)/2;
		if(gho[mid].pos>=pos){
			ans=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>gho[i].b;
		for(int i=1;i<=n;i++)cin>>gho[i].pos;
		sort(gho+1,gho+n+1,cmp);
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+gho[i].b;
		while(q--){
			cin>>b>>y>>step;
			ll r=rightt(y);
			ll l=r;
			if(r==-1){
				cout<<b<<" ";
				continue;
			}
			step-=gho[r].pos-y;
			if(step>=0&&gho[r].b<=b){
				b+=gho[r].b;sollve(l,r,0);
			}else if(step>=abs(gho[l-1].pos-gho[l].pos)&&gho[r].b>b&&gho[l-1].b<=b){
				step-=abs(gho[l-1].pos-gho[l].pos);
				b+=gho[l-1].b;
				sollve(l-1,r-1,1);
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
