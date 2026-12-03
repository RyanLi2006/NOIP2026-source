#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=600009;
ll c,t,n,q,b,y,lim,cnt,dir,a[N],x[N],r[N],pre[N],nxt[N];
bool vst[N];
void solvermn(ll tim){
	bool fail=0;
	if(y<x[r[tim-1]+1]){
		cnt=r[tim-1]+1;
	}
	else if(y>x[r[tim]]){
		cout<<b<<" ";
		return;
	}	
	else{
		cnt=lower_bound(x+r[tim-1]+1,x+r[tim-1]+n+1,y)-x;
	}	
	for(ll i=1;i<=lim;i++){
		y=y+dir;
		if(y==x[cnt]){
			if(b>=a[cnt]){
				fail=0;
				vst[cnt]=1;
				b+=a[cnt];
				cnt+=dir;
				while(vst[cnt]==1)
					cnt+=dir;
				if(cnt<=r[tim-1]||cnt>r[tim]){
					break;
				}
			}
			else{
				if(fail)
					break;
				fail=1;
				dir=-dir;
				cnt+=dir;
				while(vst[cnt]==1)
					cnt+=dir;
				if(cnt<=r[tim-1]||cnt>r[tim]){
					break;
				}
			}
		}
	}
	cout<<b<<" ";
	for(ll i=r[tim-1]+1;i<=r[tim];i++)
		vst[i]=0;
}
void solve(ll tim){
	bool fail=0;
	if(y<x[r[tim-1]+1]){
		cnt=r[tim-1]+1;
	}
	else if(y>x[r[tim]]){
		cout<<b<<" ";
		return;
	}	
	else{
		cnt=lower_bound(x+r[tim-1]+1,x+r[tim-1]+n+1,y)-x;
	}
	for(ll i=r[tim-1]+1;i<=r[tim];i++){
		pre[i]=i-1;
		nxt[i]=i+1;
	}
	while(lim>0){
		if(lim<abs(y-x[cnt]))
			break;
		lim-=abs(y-x[cnt]);
		y=x[cnt];
		if(b>=a[cnt]){
			fail=0;
			b+=a[cnt];
			nxt[pre[cnt]]=nxt[cnt];
			pre[nxt[cnt]]=pre[cnt];
			if(dir==1)
				cnt=nxt[cnt];
			else
				cnt=pre[cnt];
			if(cnt<=r[tim-1]||cnt>r[tim]){
				break;
			}
		}
		else{
			if(fail)
				break;
			fail=1;
			dir=-dir;
			if(dir==1)
				cnt=nxt[cnt];
			else
				cnt=pre[cnt];
			if(cnt<=r[tim-1]||cnt>r[tim]){
				break;
			}
		}
	}
	cout<<b<<" ";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(ll ct=1;ct<=t;ct++){
		cin>>n>>q;
		r[ct]=r[ct-1]+n;
		for(ll i=r[ct-1]+1;i<=r[ct-1]+n;i++){
			cin>>a[i];
		}
		for(ll i=r[ct-1]+1;i<=r[ct-1]+n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>lim;
			dir=1;
			if(c==1||c==4||c==5){
				solvermn(ct);
			}
			else{
				solve(ct);
			}
		}
		cout<<endl;
	}
	return 0;
}
