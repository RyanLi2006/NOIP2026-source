#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c,t;
struct mast{
	ll a,x;
	bool beat;
};
bool cmp(mast x,mast y){
	return x.x<y.x;
}
int main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cout<<"step 0 over \n";
		mast m[600005];
		cin>>n>>q;
		for(size_t i=0;i<n;i++){
			cin>>m[i].a;
			m[i].beat=false;
		}
		for(size_t i=0;i<n;i++){
			cin>>m[i].x;
		}
		sort(m,m+n,cmp);
		cout<<"step 1 over \n";
		while(q--){
			ll b,y,r,yn,next,pay,beats;
			bool face=true;
			cin>>b>>y>>r;
			yn=y;
			for(size_t i=0;i<n;i++){
				if(m[i].x>y){
					next=i;
					break;
				}
			}
			cout<<"step 2 over \n";
			while(r>0&&beats<n){
				pay=abs(m[next].x-yn);
				r-=pay;
				if(r<0){
					break;
				}
				if(m[next].beat){
					if(face) next++;
					else next--;
				}
				else if(m[next].a<=b){
					b+=m[next].a;
					m[next].beat=true;
					yn=m[next].x;
					if(face) next++;
					else next--;
					beats++;
				}
				else {
					face=!face;
					m[next].beat=false;
					yn=m[next].x;
					if(face) next++;
					else next--;
				}
				cout<<b<<" "<<yn<<" "<<next<<endl;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
