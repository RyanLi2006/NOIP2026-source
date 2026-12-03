#include<bits/stdc++.h>
#define int long long
using namespace std;
struct mon{
	int pos;
	int atk;
	bool operator < (const mon & a) const{
		return pos<a.pos;
	}
};
vector<mon> v;
void solve(){
	int n,q;
	cin>>n>>q;
	v.clear();
	for(int i=0;i<n;i++){
		mon x;
		cin>>x.atk;
		x.pos=0;
		v.push_back(x);
	}
	for(int i=0;i<n;i++){
		cin>>v[i].pos;
	}
	sort(v.begin(),v.end());
	while(q--){
		vector<mon> tmp=v;
		int b,y,r;
		cin>>b>>y>>r;
		int t=0;
		int save=-1;
		int dir=1;
		int endd2=n-1;
		while(t<=r){
			if(dir==1){
				mon findd;
				findd.atk=b;
				findd.pos=y;
				auto it=lower_bound(tmp.begin(),tmp.end(),findd);
				endd2=lower_bound(tmp.begin(),tmp.end(),findd)-tmp.begin();
				if(it==tmp.end()){
					break;
				}
				mon itt=*it;
				int res=itt.pos-y;
				t+=res;
				y=itt.pos;
				if(t>r){
					break;
				}
				if(itt.atk>b){
					if(y==save){
						break;
					}
					save=y;
					dir=-1;
					endd2--;
					continue;
				}
				else{
					b+=itt.atk;
					tmp.erase(it);
				}
			}
			else{
				int endd=endd2;
				auto ee=tmp.begin();
				for(auto i=tmp.begin();i!=tmp.end();i++){
					mon ii=*i;
					if(ii.pos>=y){
						ee=i;
						ee--;
						endd=i-tmp.begin()-1;
						break;
					}
				}
				if(endd==-1){
					break;
				}
				t+=y-tmp[endd].pos;
				if(t>r){
					break;
				}
				if(tmp[endd].atk>b){
					dir=1;
					continue;
				}
				else{
					b+=tmp[endd].atk;
					tmp.erase(ee);
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int32_t main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--){
		solve();
	}
	return 0;
} 
