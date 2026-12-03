#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
ll c,t,n,q,b,y,r,sum[500000+10],sumx[500000+10];
struct node{
	ll a,x;
}o[500000+10];
struct enode{
	ll l,r,Max;
}tr[2000000+10];
void build(ll id,ll L,ll R){
	tr[id].l=L;
	tr[id].r=R;
	tr[id].Max=-1e9;
	if(L==R){
		tr[id].Max=o[L].a-sum[L-1];
		return ;
	}
	ll mid=(L+R)/2;
	build(id*2,L,mid);
	build(id*2+1,mid+1,R);
	tr[id].Max=max(tr[id*2].Max,tr[id*2+1].Max);
}
ll query(ll id,ll val){
	if(tr[id].l==tr[id].r) return tr[id].l;
	if(tr[id*2].Max>val) return query(id*2,val);
	else return query(id*2+1,val);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>o[i].a,sum[i]=sum[i-1]+o[i].a;
		for(ll i=1;i<=n;i++){
			cin>>o[i].x;
			if(i>1) sumx[i]=sumx[i-1]+(o[i].x-o[i-1].x);
		}
		if(c>=15 && c<=17) build(1,1,n);
		while(q--){
			cin>>b>>y>>r;
			if(c>=15 && c<=17){
				r-=o[1].x-y;
				if(r<0){
					cout<<b<<" ";
					continue;
				}
				else if(tr[1].Max<=b){
					ll h=upper_bound(sumx+1,sumx+n+1,r)-sumx-1;
					cout<<b+sum[h]<<" ";
				}
				else{
					ll h1=query(1,b)-1,h2=upper_bound(sumx+1,sumx+n+1,r)-sumx-1;
					cout<<b+sum[min(h1,h2)]<<" ";
				}
				continue;
			}
			ll L=1,R=n,ans=0;
			while(L<=R){
				ll mid=(L+R)/2;
				if(o[mid].x<y){
					ans=mid;
					L=mid+1;
				}
				else R=mid-1;
			}
			if(ans==n){
				cout<<b<<" ";
				continue;
			}
			if(c>=10 && c<=12 && b>30){
				cout<<b+sum[n]-sum[ans]<<" ";
				continue;
			}
			L=ans,R=ans+1;
			bool f=0,fx=1;
			while(!((fx==1 && R>n) || (fx==0 && L<1))){
				if(fx==1){
					if(r-(o[R].x-y)<0) break;
					r-=o[R].x-y;
					y=o[R].x;
					if(b>=o[R].a){
						b+=o[R].a;
						R++;
						f=0;
					}
					else{
						fx=0;
						if(f==1) break;
						f=1;
					}
				}
				else{
					if(r-(y-o[L].x)<0) break;
					r-=y-o[L].x;
					y=o[L].x;
					if(b>=o[L].a){
						b+=o[L].a;
						L--;
						f=0;
					}
					else{
						fx=1;
						if(f==1) break;
						f=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}