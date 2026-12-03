#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+5000;
long long c,t;
struct man{
	long long gongji,zuobiao,shijian,fangxiang;
}y[N];
struct guaishou{
	long long gongji2,zuobiao2;
}x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		long long n,q,vis[N];
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>x[i].gongji2;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i].zuobiao2;
		}
		for(int i=1;i<=q;i++){
//			int flag=0;
			cin>>y[i].gongji>>y[i].zuobiao>>y[i].shijian;
			y[i].fangxiang=1;
			for(int p=1;p<=n;p++){
				vis[x[p].zuobiao2]=0;
//				if(flag=0){
//					if(y[i].zuobiao>=x[p].zuobiao2&&y[i].zuobiao<=x[p+1].zuobiao2&&y[i].gongji<x[p].gongji2&&y[i].gongji<x[p+1].gongji2){
//						flag=1;
//					}					
//				}
			}
//			if(flag==1){
//				cout<<y[i].gongji<<" ";
//				continue;
//			}
			while(1){
				if(y[i].shijian==0){
					break;
				}
				if(y[i].fangxiang==1){
					y[i].zuobiao++;
					y[i].shijian--;
//					if(y[i].shijian==0){
//						break;
//					}
					for(int ii=1;ii<=n;ii++){
						if(y[i].zuobiao==x[ii].zuobiao2&&vis[x[ii].zuobiao2]==0){
							if(y[i].gongji>=x[ii].gongji2){
								y[i].gongji+=x[ii].gongji2;
								vis[x[ii].zuobiao2]=1;
							}
							else{
								y[i].fangxiang=0;
							}
						}						
					}
				}
				if(y[i].fangxiang==0){
					y[i].zuobiao--;
					y[i].shijian--;
//					if(y[i].shijian==0){
//						break;
//					}
					for(int ii=1;ii<=n;ii++){
						if(y[i].zuobiao==x[ii].zuobiao2&&vis[x[ii].zuobiao2]==0){
							if(y[i].gongji>=x[ii].gongji2){
								y[i].gongji+=x[ii].gongji2;
								vis[x[ii].zuobiao2]=1;
							}
							else{
								y[i].fangxiang=1;
							}
						}						
					}
				}				
			}
			cout<<y[i].gongji<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
