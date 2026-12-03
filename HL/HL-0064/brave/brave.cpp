#include<bits/stdc++.h>
using namespace std;
struct wei{
	int a,x;
};
bool cmp(wei aaa,wei bbb){
	return aaa.x<bbb.x;
}
int c,T,n,q;
wei k[500005]={};
int zuo[500005]={};
long long b,y,r;
bool z=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>k[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>k[i].x;
			zuo[i]=k[i].x;
		}
		sort(k+1,k+n+1,cmp);
		sort(zuo+1,zuo+n+1);
		for(int i=1;i<=q;i++){
			z=1;
			cin>>b>>y>>r;
			int it=lower_bound(zuo+1,zuo+n+1,y)-zuo;
			int zd=it-1,yd=it;
			for(;r>=0;){
				if((k[zd].a>b)&&(k[yd].a>b)){
					break;
				}
				if(z==1){
					if(r-(k[yd].x-y)>=0){
						r-=(k[yd].x-y);
						if(b>=k[yd].a){
							b+=k[yd].a;
							y=k[yd].x;
							if(yd==n){
								break;
							}
							if(yd<n){
								yd++;
							}
							else{
								break;
							}
						}
						else{
							z=0;
							continue;
						}
					}
					else{
						break;
					}
				}
				else{
					if(r-abs(k[zd].x-y)>=0){
						r-=abs(k[zd].x-y);
						if(b>=k[zd].a){
							b+=k[zd].a;
							y=k[zd].x;
							if(zd==1){
								break;
							}
							if(zd>1){
								zd--;
							}
							else{
								break;
							}
						}
						else{
							z=1;
							continue;
						}
					}
					else{
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
		for(int i=0;i<=n+1;i++){
			k[i].x=0;k[i].a=0;
		}
	}

}
