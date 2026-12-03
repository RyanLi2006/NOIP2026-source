#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long st[N][31],st2[N][31],loca[N],b,y,r,n,q,l_bound,r_bound,sum[N],dir;
long long c,t;
void init(){
	for(int i=1; i<=30; i++){
		int l=pow(2,i);
		for(int j=1; j+l-1<=n; j++){
			st[j][i]=max(st[j][i-1],st[j+l/2][i-1]);
			st2[j+l-1][i]=st[j][i];
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		l_bound=-1;r_bound=-1;
		for(int i=1; i<=n; i++){
			for(int j=0; j<=30; j++){
				st[i][j]=0;
			}
			sum[i]=0;
			cin>>st[i][0];
			st2[i][0]=st[i][0];
		}for(int i=1; i<=n; i++){
			sum[i]=st[i][0]+sum[i-1];
		}for(int i=1; i<=n; i++){
			cin>>loca[i];
		}init();while(q--){
			cin>>b>>y>>r;
			if(y>loca[n]){
				cout<<b<<' ';
				continue;
			}
			for(int i=1; i<=n; i++){
				if(loca[i]>y){
					r_bound=i;l_bound=i-1;r-=loca[i]-y;
					break;
				}
			}if(r<0){
				cout<<b<<' ';
				continue;
			}dir=1;
			while(true){
				if(dir==1){
					if(st[r_bound][0]>b){
						dir=0;
						r-=loca[r_bound]-loca[l_bound];
						if(r<0){
							cout<<b<<' ';
							break;
						}
					}if(r_bound>n){
						cout<<b<<' ';
						break;
					}
					int u=0;
					while(st[r_bound][u]<=b){
						u++;
						if(st[r_bound][u]==0){
							u--;
							break;
						}if(loca[r_bound+(int)(pow(2,u))-1]-loca[r_bound]>r){
							u--;
							break;
						}
					}b+=sum[r_bound+(int)(pow(2,u))-1]-sum[r_bound-1];
					r-=loca[r_bound+(int)(pow(2,u))-1]-loca[r_bound];
					r_bound=r_bound+(int)(pow(2,u))-1;
					if(loca[r_bound+1]-loca[r_bound]>r){
						cout<<b<<' ';
						break;
					}else{
						r_bound++;
						r-=loca[r_bound+1]-loca[r_bound];
					}
				}else{
					if(st2[l_bound][0]>b){
						dir=1;
						r-=loca[r_bound]-loca[l_bound];
						if(r<0){
							cout<<b<<' ';
							break;
						}
					}if(l_bound<=0){
						cout<<b<<' ';
						break;
					}
					int u=0;
					while(st2[l_bound][u]<=b){
						u++;
						if(l_bound-(int)(pow(2,u))+1<=0){
							u--;
							break;
						}if(-loca[l_bound-(int)(pow(2,u))+1]+loca[l_bound]>r){
							u--;
							break;
						}
					}b-=sum[l_bound-(int)(pow(2,u))+1]-sum[l_bound-1];
					r-=loca[l_bound-(int)(pow(2,u))+1]-loca[l_bound-1];
					l_bound=l_bound-(int)(pow(2,u))+1;
					if(-loca[l_bound+1]+loca[l_bound]>r){
						cout<<b<<' ';
						break;
					}else{
						l_bound--;
						r-=-loca[l_bound+1]+loca[l_bound];
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
