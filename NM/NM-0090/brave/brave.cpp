#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,e,f,g,cnt,c,t;
struct l{
	int b,y,r;
};//攻击力，坐标，时长
vector<l>yz;
vector<int>mwa;
vector<int>mwx;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		mwa.clear();
		mwx.clear();
		yz.clear();
		cin>>n>>q;
	for(int i=0;i<n;i++){
		cin>>e;
		mwa.push_back(e);
	}
	for(int i=0;i<n;i++){
		cin>>e;
		mwx.push_back(e);
	}
	for(int i=0;i<q;i++){
		cin>>e>>f>>g;
		yz.push_back({e,f,g});
	}
		for(int i=0;i<q;i++){
		for(int j=0;j<n;j++){
			if(yz[i].b>=mwa[j]&&(yz[i].r-(mwx[j]-yz[i].y))>=0){
				yz[i].b+=mwa[j];
				yz[i].y=mwx[j];
			//	cout<<yz[i].b<<endl;
			}
			else {
				break;
			}
		}
		cout<<yz[i].b<<'\n';
	}
	}
	return 0;
}
