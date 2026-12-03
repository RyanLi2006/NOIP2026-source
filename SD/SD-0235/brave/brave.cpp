#include <bits/stdc++.h>
using namespace std;
int C,T;
int N,Q;
typedef long long ll;
ll a[500010],pos[500010],sum[500010];
int l_dp[500010][22],r_dp[500010][22];
bool ff=false;
int find(ll y){
	int l=1,r=N;
	while(l<r){
		int mid=(l+r)/2;
		if(pos[mid]>=y){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	return l;
}

ll solve(ll b, ll y, ll res){
	if(y>pos[N]){
		return b;
	}
	int l=find(y);
	int r=l;
	if(res<pos[l]-y){
		return b;
	}
	res-=pos[l]-y;
	bool flag=false;
	ff=false;
	if(b>=a[l]){
		b+=a[l];
	}
	else{
		flag=true;
	}
	//printf("%lld ",b);
	while(res){
		res-=pos[r]-pos[l];
		if(res<0){
			break;
		}
		int cnt=0;
		while(r<N){
			int k=r;
		    for(int i=21;i>=1;i--){
		   	    if(r+(1<<i)-1>N){
		    	    continue;
			    }
			    if(r_dp[r][i]<=b&&pos[min(r+(1<<i)-1,N)]-pos[r]<=res){
				    res-=pos[min(r+(1<<i)-1,N)]-pos[r];
				    r=r+(1<<i)-1;
			    }
			    if(r>=N){
			        b+=sum[N]-sum[k];
			        return b;
				}
		    }
		    if(k==r&&l<=1){
		        return b;
			}
			if(k==r&&flag==false){
				if(ff){
					return b;
				}
			    ff=true;	
			    break;
			}
			if(k==r){
				break;
			}
			b+=sum[r]-sum[k];
			//printf("%d %d %d %d\n",r,res,b,k);
	    }
	    if(flag==false&&r>=N){
	    	return b;
		}
		res-=pos[r]-pos[l];
		if(!res){
			return b;
		}
		if(a[r+1]<b){
			return b;
		}
		while(l>1){
			if(flag){
				l--;
				r--;
				if(b>=a[l]){
		            b+=a[l];
	            }         
	            else{
		            return b;
	            }
	            flag=false;
			}
			int k=l;
		    for(int i=21;i>=1;i--){
		    	if(l-(1<<i)+1<=0){
		    		continue;
				}
			    if(l_dp[l][i]<=b&&pos[l]-pos[max(l-(1<<i)+1,1)]<=res){
				    res-=pos[l]-pos[max(l-(1<<i)+1,1)];
				    l=l-(1<<i)+1;
			    }
			    if(l<=1){
			    	b+=sum[k-1]-sum[0];
			    	return b;
				}
				
		    }
		    
		    if(k==l&&r>N){
		    	return b;
			}
			if(k==l){
				if(flag==true){
					return b;
				}
				if(ff){
					return b;
				}
				ff=true;
				break;
			}
		    b+=sum[k-1]-sum[max(l-1,0)];
	    }
		if(l<=1){
		   	return b;
		}
		if(a[l-1]<=b){
			return b;
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		memset(l_dp,0,sizeof(l_dp));
		memset(sum,0,sizeof(sum));
		memset(r_dp,0,sizeof(r_dp));
		scanf("%d%d",&N,&Q);
		for(int i=1;i<=N;i++){
			scanf("%lld",&a[i]);
			sum[i]=a[i]+sum[i-1];
		}
		for(int i=1;i<=N;i++){
			scanf("%lld",&pos[i]);
		}
		for(int i=1;i<=N;i++){
			l_dp[i][0]=a[i];
			for(int j=1;(j<=21)&&((i-(1<<(j-1)))>0);j++){
				if(l_dp[i][j-1]>l_dp[i-(1<<(j-1))][j-1]){
					l_dp[i][j]=l_dp[i][j-1];
					
				}
				else{
					l_dp[i][j]=l_dp[i-(1<<(j-1))][j-1];
					
				}
				//printf("%d %d %d\n",i,j,l_dp[i][j]);
			}
		}
		for(int i=N;i>=1;i--){
			r_dp[i][0]=a[i];
			for(int j=1;j<=21&&(i+(1<<(j-1)))<=N;j++){
				if(r_dp[i][j-1]>=r_dp[i+(1<<(j-1))][j-1]){
					r_dp[i][j]=r_dp[i][j-1];
					
				}
				else{
					r_dp[i][j]=r_dp[i+(1<<(j-1))][j-1];
					
				}
			}
		}
		//printf("%d ",T);
		/*if(T==99781){
			printf("%d\n",N);
			for(int i=1;i<=N;i++){
				printf("%d ",a[i]);
			}
			printf("\n");
			for(int i=1;i<=N;i++){
				printf("%d ",pos[i]);
			}
		}*/
		for(int i=1;i<=Q;i++){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			//if(T==99781)printf("%lld %lld %lld\n",b,y,r);
			printf("%lld ",solve(b,y,r)); 
		}
		printf("\n");
	}
}
