#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define inf LLONG_MAX
ll c,T,n,q,x,xx,xxx;
vector<ll> v,v1;
struct yz{
	ll b,y,r;	
};
vector<yz> v3;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		v.clear();
		v1.clear();
		v3.clear();
		v.push_back(inf);
		v1.push_back(inf);
		v3.push_back({0,0,0});
		for(int i=0;i<n;i++){//攻击
			cin>>x;
			v.push_back(x);
		}
		for(int i=1;i<=n;i++){//位置
			cin>>x;
			v1.push_back(x);
		}
		for(int i=1;i<=q;i++){//攻击，位置，时间
			cin>>x>>xx>>xxx;
			v3.push_back({x,xx,xxx});
		}
		for(int i=1;i<=q;i++){
			ll nh=n+1;
			bool f1=1;
			nh=upper_bound(v1.begin()+1,v1.end(),v3[i].y)-v1.begin();
			ll l=nh-1,r=nh;
			while(v3[i].r>=0){
				if((r==n+1&&f1==1)||(l==0&&f1==0)){
					cout<<v3[i].b<<" ";
					break;
				}
				if(f1){
					ll hy=v1[r]-v3[i].y;
					if(v3[i].b>=v[r]){
						if(v3[i].r<hy){
							cout<<v3[i].b<<" ";
							break;
						}else{
							v3[i].r-=hy;
						}
						v3[i].b+=v[r];
						v3[i].y=v1[r];
						r++;
						continue;
					}else{
						f1=0;
						if(v3[i].r<hy){
							cout<<v3[i].b<<" ";
							break;
						}else{
							v3[i].r-=hy;
						}
						v3[i].y=v1[r];
						continue;
					}
				}else{
					ll hy=v3[i].y-v1[l];
					if(v3[i].b>=v[l]){
						if(v3[i].r<hy){
							cout<<v3[i].b<<" ";
							break;
						}else{
							v3[i].r-=hy;
						}
						v3[i].b+=v[l];
						v3[i].y=v1[l];
						l--;
						continue;
					}else{
						f1=1;
						if(v3[i].b<v[r]){
							cout<<v3[i].b<<" ";
							break;
						}
						if(v3[i].r<hy){
							cout<<v3[i].b<<" ";
							break;
						}else{
							v3[i].r-=hy;
						}
						v3[i].y=v1[l];
						continue;
					}
				}
			}
		}
		cout<<endl;
	}//36-56
	return 0;
}
