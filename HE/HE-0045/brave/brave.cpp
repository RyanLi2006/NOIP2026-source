#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	ll x;
	ll a;
	ll p;
}m[500005];
bool cmp(node x,node y){
	return x.x<y.x;
}
bool ok;
ll find(ll x,ll l,ll r){
	ll mid=(l+r)>>1;
	if(m[r].x<x)
	{
		ok=0;
		return 0;
	}
	if(l==r)
	return r;
	if(m[mid].x>=x&&(mid==1||m[mid-1].x<x))
	return mid;
	if(m[mid].x<x)
	return find(x,mid+1,r);
	if(m[mid].x>x)
	return find(x,l,mid);
}
void slove(){
	ll n,q;
	cin>>n>>q;
	for(ll i=1;i<=n;i++)
	cin>>m[i].a;
	for(ll i=1;i<=n;i++)
	cin>>m[i].x;
	sort(m+1,m+n+1,cmp);
	for(ll j=1;j<=q;j++){
		for(ll i=1;i<=n;i++)
		m[i].p=1;
		ll b,y,r;
		cin>>b>>y>>r;
		ok=true;
		ll x=find(y,1,n);
		if(!ok){
			cout<<b<<" ";
			continue;
		}
		ll op=1;
		for(ll i=1;i<=r;i++){
			
			y+=op;
			if(m[x].x==y){
			//	cout<<x<<"fu";
				if(m[x].a<=b){
					b+=m[x].a;
					m[x].p=0;
				}else{
			//		cout<<x<<"no";
					op=-op;
					x+=op;
				}
			}
			if((x>n&&op)||(x<1&&!op)){
				cout<<b<<" ";
				break;
			}
			bool uuu=0; 
			while(!m[x].p){
				 x+=op; 
				 if((x>n&&op)||(x<1&&!op)){
					cout<<b<<" ";
					uuu=1;
					break;
				}
			}
			if(uuu)
			break;
	//				cout<<x<<"mubiao";
			if((y>m[n].x&&op)||(y<m[1].x&&!op)){
				cout<<b<<" ";
				break;
			}
			if(i==r){
			cout<<b<<" ";
	//		cout<<y<<"now\n"; 
			}
		}
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--)
	slove();
	return 0;
} 
