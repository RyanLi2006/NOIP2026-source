#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m,a[200010],sum[200010];
vector<int> x,abl;
int find(int f){
	return lower_bound(x.begin(),x.end(),f)-x.begin();
}
int find2(int f){
	return upper_bound(x.begin(),x.end(),f)-x.begin()-1;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>m;
//		cout<<0;
		abl.clear();
		for (int i = 1; i <= n; i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			if (a[i]>sum[i-1]){
				abl.push_back(i);
			}
		}
//		cout<<1;
		x.clear();
		x.push_back(-0x3f3f3f3f3f3f3f3f);
		for (int i = 1; i <= n; i++){
			int p;cin>>p;x.push_back(p);
		}
		x.push_back(0x3f3f3f3f3f3f3f3f);
//		cout<<2;
		if (c<=12){
			while (m--){
				int b,y,R;
				cin>>b>>y>>R;
				int l=find(y),r=l-1;
				R-=x[l]-y;
				bool cur=1;
				while (!(r-l+1==n)){
					if (R<0){
//						cout<<"|usedR:"<<R<<" l:"<<l<<" r:"<<r<<"|";
						break;
					}
					if ((r<n&&a[r+1]>b||r==n)&&(l>1&&a[l-1]>b||l==1)){
						break;
					}
					if (cur){
						if (r>n) break;
						if (a[r+1]>b){
							cur=!cur;
							R-=x[r+1]-x[l-1];
						}
						else{
							r++;
//							cout<<"#"<<" "<<r<<" "<<x[r]<<" "<<x[r-1]<<"*";
							b+=a[r];
							R-=x[r+1]-x[r];
							if (c>=10&&b>=30&&R>=0){
								b+=sum[find2(x[r+1]+R)]-sum[r];
								break;
							}
						}
					}
					else{
						if (l<1) break;
						if (a[l-1]>b){
							cur=!cur;
							R-=x[r+1]-x[l-1];
						}
						else{
							l--;
							b+=a[l];
							R-=x[l]-x[l-1];
							if (c>=10&&b>=30&&R>=0){
								b+=sum[l-1]-sum[find(x[l-1]-R)-1];
								break;
							}
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
		else if (c>=15&&c<=17){
//			cout<<abl.size()<<"\n";
			while (m--){
				int b,y,R;
				cin>>b>>y>>R;
				int mn_R=find2(y+R);
//				cout<<"("<<b<<" "<<y<<" "<<R<<")";
//				cout<<"|re:"<<mn_R<<" ";
				for (auto x:abl){
					if (x>mn_R) break;
					if (b+sum[x-1]<a[x]){
						mn_R=x-1;
						break;
					}
				}
//				cout<<"now:"<<mn_R<<"|";
				cout<<sum[mn_R]+b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
/*
令目前达到了l~r
则，r向右拓展时要求sum(l,r)>a[r+1]，sum(l,r)+=a[r+1]，r++
                   否则转向l拓展，R-=(r-l) 
*/
