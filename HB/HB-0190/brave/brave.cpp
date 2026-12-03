#include<bits/stdc++.h>
using namespace std;
#define ll long long 
constexpr int MN=5e5+50;
struct pro{
	ll fps;
	int bh;
	bool dyh;
}a[MN];
bool cmp(pro x,pro y){
	return x.bh<y.bh;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		ll n,q;cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].fps;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].bh;
		}
		sort(a+1,a+n+1,cmp);
		for(int l=1;l<=q;l++){
			for(int j=1;j<=n;j++){
				a[j].dyh=0;
			}
			ll kil,zb,tim,poer;
			cin>>kil>>zb>>tim;
			poer=kil;bool fjk=0;
			ll top=zb;ll fintim=tim;
			if(top>a[n].bh){
				cout<<kil<<' ';
				continue;
			}
			for(int i=1;i<=n&&i>=1;){
				if(a[i].dyh){
					if(!fjk){
						i++;
					}else{
						i--;
					}
					continue;
				} 
				if(a[i].bh<top&&!fjk){
					i++;
					continue;
				}
				ll ti=llabs(a[i].bh-top);
				if(ti>fintim) break;
				fintim-=ti;top=a[i].bh;
				if(poer<a[i].fps){
					fjk=!fjk;
				}else{
					a[i].dyh=1;
					poer+=a[i].fps;
				}
				if(!fjk){
					i++;
				}else{
					i--;
				}
			}
			cout<<poer<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
