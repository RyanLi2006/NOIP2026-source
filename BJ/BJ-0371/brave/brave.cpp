#include<bits/stdc++.h>
using namespace std;
#define int LL
typedef long long LL;
const int N=500010;
int c,t,n,q;
int att,wz,tt;//攻击，位置，时间
int a[N],b[N];//分别为攻击力和下标
int qzh[N],d[N];//d[]为胜过第i只怪物的最小攻击力(仅限wz<x1)
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		vector<int>v1,v2;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
			d[i]=max(d[i-1],a[i]-qzh[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			v1.push_back(b[i]);
			v2.push_back(d[i]);
		}
		while(q--){
			cin>>att>>wz>>tt;
			if(wz>b[n]){
				cout<<att<<" ";
				continue;
			}
			if(wz<b[1]){
				int r=wz+tt;
				int ans1=upper_bound(v1.begin(),v1.end(),r)-v1.begin();
				int ans2=upper_bound(v2.begin(),v2.end(),att)-v2.begin();
				cout<<qzh[min(ans1,ans2)]+att<<" ";
			}else{
				int wz1=upper_bound(v1.begin(),v1.end(),wz)-v1.begin()+1,wz0=wz,wz2=wz1-1;
				int flag=0;
				if(wz1==(n+1)){
					cout<<att<<" ";
					continue;
				}
				while(true){
					if(wz1==(n+1)){
						cout<<att<<" ";
						flag=1;
						break;
					}
					if((a[wz1]-wz)>tt){
						cout<<att<<" ";
						flag=1;
						break;
					}
					if(att<a[wz1]){
						tt-=a[wz1]-wz;
						break;
					}
					att+=a[wz1];
					tt-=a[wz1]-wz;
					wz=a[wz1];
					wz1++;
				}
				if(flag==1){
					continue;
				}
				tt-=(wz-wz0);
				wz=wz0;
				if(tt<=0){
					cout<<att<<" ";
					continue;
				}
				while(true){
					if(wz2==0){
						cout<<att<<" ";
						break;
					}
					if((wz-a[wz2])>tt){
						cout<<att<<" ";
						break;
					}
					if(att<a[wz2]){
						cout<<att<<" ";
						break;
					}
					att+=a[wz2];
					tt-=wz-a[wz2];
					wz=a[wz2];
					wz2--;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}