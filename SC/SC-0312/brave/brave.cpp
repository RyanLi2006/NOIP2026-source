#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned ll;

const int maxn=5e5+10;
int c,t;
int n,q;
ll b,ti,y;
ll arr[maxn],x[maxn];
//注意两边打不过反复跑的情况
ll found(int now,int l,int r,ll pw,ll tim,int p,int lp,int rp){
	if(lp==1&&rp==1)return pw;
	if(p==1){
		if(r>n||1ll*(x[r]-now)>tim)return pw;
		if(pw>=1ll*arr[r]){
			return found(x[r],l,r+1,pw+arr[r],tim-1ull*(x[r]-now),1,0,0);
		}else{
			if(l<1)return pw;
			return found(x[r],l,r,pw,tim-1ll*(x[r]-now),-1,lp,1);
		}
	}else{
		if(l<1||1ll*(now-x[l])>tim)return pw;
		if(pw>=1ll*arr[l]){
			return found(x[l],l-1,r,pw+arr[l],tim-1ll*(now-x[l]),-1,0,0);
		}else{
			if(r>n)return pw;
			return found(x[l],l,r,pw,tim-1ll*(now-x[l]),1,1,rp);
		}
	}
}
void read(){
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>arr[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>ti;//注意，y的转化问题，二分
			ll temp=lower_bound(x+1,x+1+n,y)-x-1;
			//cout<<temp<<"\n";
			cout<<found(y,temp,temp+1,b,ti,1,0,0)<<" ";
		}
		cout<<"\n";
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	read();
	
	return 0;
}