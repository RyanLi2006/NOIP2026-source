#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define mkp make_pair
#define N 100000
const ll INF=INT_MAX/2-10;
const ll MOD=1e9+7;
ll c,t,n,q;
struct node{
	ll pos,atk;
};
bool cmp(node n1,node n2){
	return n1.pos<n2.pos;
}
node mons[N];
node crt(ll atk,ll pos){
	node n1;n1.atk=atk,n1.pos=pos;
	return n1;
}
ll cost(ll pos,ll gopos,ll r){
	ll dis=0;
	if(gopos>pos){
		dis=abs(mons[gopos].pos-mons[pos].pos);
	}else dis=abs(mons[pos].pos-mons[gopos].pos);
	return r-dis;
} 
void sol(){
	for(ll i=1;i<=n;i++)mons[i]=crt(0,0);
	ll b,y,r;cin>>n>>q;
	for(ll i=1;i<=n;i++)cin>>mons[i].atk;
	for(ll i=1;i<=n;i++)cin>>mons[i].pos;
	sort(mons+1,mons+1+n,cmp);
	
	for(ll i=1;i<=q;i++){
		//cout<<"q "<<i<<"\n";
		cin>>b>>y>>r;
		ll left=1,right=1,cur=right,dir=1;
		ll isfail=0;
		for(ll j=1;j<=n;j++){
			if(y>mons[j].pos)right++;
			else break;
		}
		left=right;
		for(ll j=right;j>=1;j--){
			if(y<mons[j].pos)left--;
			else break;
		}
		ll one=1;
		left=max(left,one);
//		cout<<"right "<<right<<"\n";
//		cout<<"left "<<left<<"\n";
		if(r<abs(mons[right].pos-y)){
			cout<<b<<"\n";
			continue;
		}
		r-=abs(mons[right].pos-y);
		cur=right;
		while(r>=0&&left>=1&&right<=n){
//			cout<<"pos "<<cur<<"\n";
//			cout<<"b "<<b<<"\n";
//			cout<<"left "<<left<<"\n";
//			cout<<"right "<<right<<"\n";
//			cout<<"r "<<r<<"\n";
			if(dir==1){
				if(b>=mons[right].atk){
					b+=mons[right].atk;
					cur++,right++;
					r=cost(cur-1,right,r);
					isfail=0;
				}else{
					r=cost(cur,left,r);
					cur=left;
					dir=0;
					if(isfail)break;
					isfail=1;
				}
			}
			else{
				if(b>=mons[left].atk){
					b+=mons[left].atk;
					cur--,left--;
					r=cost(cur+1,left,r);
					isfail=0;
				}else{
					
					r=cost(cur,right,r);
					cur=right;
					dir=1;
					if(isfail)break;
					isfail=1;
				}
			}
			
		}
		cout<<b<<"\n";
		//cout<<"ganshim"<<"\n";
		//cout<<"i "<<i<<"\n";
	}
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<=t;i++)sol();
	return 0;
}
