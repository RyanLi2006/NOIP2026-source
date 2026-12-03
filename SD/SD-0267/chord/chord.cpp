#include <bits/stdc++.h>
using namespace std;
#define int long long
int x,y,ans=1e16;
vector<int>v,vv,vvv;
int lcm(int x,int y){
	return x/__gcd(x,y)*y;
}
void miin(){
	cin>>x>>y;
	if (x>y)swap(x,y);
	if (x==y)cout<<x;
	else if (x==y-1)cout<<x*y;
	else{
		ans=lcm(x,y);
		v.clear();
		int d=y-x,k=d;v.push_back(d);
		int sd=sqrt(d),isp=1;
		for (int i=2;i<=sd;i++){
			if (d%i==0){
				isp=0;
				break;
			}
		}if (isp==1){
			v.push_back(d);
			v.push_back(1);
		}else{
			for (int i=2;i<=d;i++){
				if (d%i==0){
					vv.clear();vv.clear();
					for (int j=0;j<v.size();j++)vv.push_back(v[j]);
					for (int j=0;j<v.size();j++)vvv.push_back(v[j]);
					while (d%i==0){
						for (int j=0;j<vv.size();j++){
							vv[j]/=i;
							v.push_back(vv[j]);
						}d/=i;
					}//int id=d/i;
					/*if (id==i)continue;
					k=d;
					while (k%id==0){
						for (int j=0;j<vvv.size();j++){
							vvv[j]/=id;
							v.push_back(vvv[j]);
						}k/=id;
					}*/
				}
			}
		}
		int pp;
		for (int i=0;i<v.size();i++){
//			cout<<v[i]<<" ";
			pp=(x+v[i]-1)/v[i];
			pp*=v[i];
			ans=min(ans,lcm(pp,pp-x+y));
		}cout<<ans;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while (T--){
		miin();
		cout<<endl;
	}return 0;
}
