#include<bits/stdc++.h>
using namespace std;
const int M=5e5+1;
long long n,q;
long long attack[M]={};
long long chafeng_r[M]={},chafeng_l[M]={};
long long qian[M]={};
long long dis[M]={};
bool b[M]={};
long long brave_att,brave_dis;
long long lim_time;
long long finddis(long long a,long long left,long long right){
	if(left==right){
		return left;
	}else{
		long long mid=left+right;
		mid=mid>>1;
		if(a<dis[mid]){
			return finddis(a,left,mid);
		}else{
			return finddis(a,mid+1,right);
		}
	}
}
long long findatt(long long a,long long left,long long right){
	if(left==right){
		return left;
	}else{
		long long mid=left+right;
		mid=mid>>1;
		if(a<dis[mid]){
			return finddis(a,left,mid);
		}else{
			return finddis(a,mid+1,right);
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	
	while(t--){
		memset(attack,0,sizeof(attack));
		memset(dis,0,sizeof(dis));
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>attack[i];
			qian[i]=qian[i-1]+qian[i];
		}
		qian[n+1]=qian[n];
		for(long long i=1;i<=n;i++){
			cin>>dis[i];
		}
		while(q--){
			memset(b,0,sizeof(b));
			cin>>brave_att>>brave_dis>>lim_time;
			long long rightmon;
			long long l,r,now;
			long long time;
			long long att;
			bool opp=1;//0->left 1->right
			if(dis[n]<brave_dis){
				rightmon=n+1;
			}else{
				rightmon=finddis(brave_dis,1,n);
			}
			
			l=rightmon-1;r=rightmon;
			now=rightmon,att=brave_att;
			time=lim_time;
			
			long long leftlim=l,rightlim=r;

			if(r!=n+1){
				time-=(dis[rightmon]-brave_dis);
				now=r;
				if(time>=0){
					if(att>=attack[now]){
						att+=attack[now];
						b[now]=1;
					}else{
						rightlim=now;
						opp=!opp;
					}
				}
				while(time>=0){
					if(opp==0){//to left
						if(leftlim!=-1&&att<attack[leftlim]){
							break;
						}
						if(l==0){
							break;
						}
						if(b[now-1]==1){
							if(time<dis[now]-dis[leftlim+1]){
								break;
							}else{
								time-=dis[now]-dis[leftlim+1];
								now=leftlim+1;
								continue;
							}
						}
						time-=dis[now]-dis[l];
						if(time>=0){
							now=l;
							l--;r--;
							if(b[now]==0){
								if(att>=attack[now]){
									att+=attack[now];
									b[now]=1;
								}else{
									opp=!opp;
									leftlim=now;
								}
							}
						}
					}
					if(opp==1){//to right
						if(rightlim!=-1&&att<attack[rightlim]){
							break;
						}
						if(r==n){
							break;
						}
						if(b[now+1]==1){
							if(time<dis[rightlim-1]-dis[now]){
								break;
							}else{
								time-=dis[rightlim-1]-dis[now];
								now=rightlim-1;
								continue;
							}
						}
						time-=dis[r+1]-dis[now];
						if(time>=0){
							now=r+1;
							l++;r++;
							if(b[now]==0){
								if(att>=attack[now]){
									att+=attack[now];
									b[now]=1;
								}else{
									opp=!opp;
									rightlim=now;
								}
							}
						}
					}
				}
			}
			cout<<att<<" ";
		}
		cout<<endl;
	}
}
