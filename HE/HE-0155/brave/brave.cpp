#include<bits/stdc++.h>
using namespace std;
long long a[500005];
long long x[500005];
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		map<long long,int> ma_1;
		map<long long,bool> ma; 
		map<long long,int> tma_1;
		map<long long,bool> tma; 
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			ma[x[i]]=1;
			ma_1[x[i]]=a[i];
		}
		tma=ma;
		tma_1=ma_1;
		while(q--){
			long long b,y;
			long long r;
			long long mx_r=0;
			long long mx_l=0;
			ma=tma;
			ma_1=tma_1;
			cin>>b>>y>>r;
			long long cnt=0;
			bool vis=0;
			while(cnt<r){
				if(vis){
					if(y<x[1]){
						break;
					}
					y--;
					cnt++;
					if(ma[y]){
						if(ma_1[y]>b){
							vis=0;
							mx_l=ma_1[y];
							if(b<mx_r){
								break;
							}
						}else{
							ma[y]=0;
							b+=ma_1[y];
						}
					}
				}else{
					if(y>x[n]){
						break;
					}
					y++;
					cnt++;
					if(ma[y]){
						if(ma_1[y]>b){
							vis=1;
							mx_r=ma_1[y];
							if(b<mx_l){
								break;
							}
						}else{
							ma[y]=0;
							b+=ma_1[y];
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
