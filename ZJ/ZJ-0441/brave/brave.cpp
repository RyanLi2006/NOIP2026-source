#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,now,mi=1;
struct node{
	int a,x,nex,las;
}k[600006];
bool f(int m,int ne){
	if(m==1){
		if(k[ne].las==0&&k[ne].a>b){
			return true;
		}
		if(ne>n) return true;
		if(k[ne].las!=0&&k[ne].a>b&&k[k[ne].las].a>b) return true;
		return false;
	}else{
		if(k[ne].nex>n&&k[ne].a>b){
			return true;
		}
		if(ne==0) return true;
		if(k[ne].nex!=0&&k[k[ne].nex].a>b&&k[ne].a>b) return true;
		return false;
	}
}
void solve(){
	cin>>b>>y>>r;
	mi=1;
	int l=1,rr=n;
	while(l<=rr){
		int mid=(l+rr)>>1;
		if(k[mid].x>y){
			rr=mid-1;
		}else{
			l=mid+1;
		}
	}
	now=l;
	if(f(mi,now)){
		
		cout<<b<<" ";
		return;
	}
	while(r>=0){
		//cout<<now<<" "<<mi<<endl;
		if(mi==1){
			r-=k[now].x-y;
			if(r<0){
				cout<<b<<" ";
				return;
			}
			y=k[now].x;
			if(k[now].a<=b){
				b+=k[now].a;
				k[k[now].las].nex=k[now].nex;
				k[k[now].nex].las=k[now].las;
				now=k[now].nex;
			}else{
				mi=0;
				now=k[now].las;
			}
		}else if(mi==0){
			r-=y-k[now].x;
			if(r<0){
				cout<<b<<" ";
				return;
			}
			y=k[now].x;
			if(k[now].a<=b){
				b+=k[now].a;
				k[k[now].las].nex=k[now].nex;
				k[k[now].nex].las=k[now].las;
				now=k[now].las;
			}else{
				mi=1;
				now=k[now].nex;
			}
		}
		if(f(mi,now)){
			cout<<b<<" ";
			return;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>k[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>k[i].x;
		}
		while(q--){
			for(int i=1;i<=n;i++){
				k[i].nex=i+1;
				k[i].las=i-1;
			}
			solve();
		}
		cout<<endl;
	}
	return 0;
} 
