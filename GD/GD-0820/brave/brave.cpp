#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],le[500005],ri[500005],cntle[500005],cntri[500005];
int st1[500005][21],st2[5000005][21];
int query1(int x,int y){
	int k=y-x,cc;
	while(k>1){
		k/=2;
		cc++;
	}
	return max(st1[x][cc],st1[y-(1<<cc)][cc]);
}
int query2(int x,int y){
	int k=y-x,cc;
	while(k>1){
		k/=2;
		cc++;
	}
	return max(st2[x][cc],st2[y-(1<<cc)][cc]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	cin>>c>>t;
//	memset(st1,-0x3f,sizeof(st1));
//	memset(st2,-0x3f,sizeof(st2));
	while(t--){
		for(int i=0;i<=n+1;i++){
			a[i]=x[i]=le[i]=ri[i]=cntle[i]=cntri[i]=0;
			for(int j=0;j<=20;j++){
				st1[i][j]=st2[i][j]=-0x3f3f3f;
			}
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			le[i]=a[i]-cntle[i-1];
			cntle[i]=cntle[i-1]+a[i];
		}
		for(int i=n;i>=1;i--){
			ri[i]=a[i]-cntri[i+1];
			cntri[i]=cntri[i+1]+a[i];
		}
		for(int i=1;i<=n;i++){
			st1[i][0]=le[i];
		}
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i<=n;i++){
				st1[i][j]=max(st1[i][j-1],st1[i+1<<(j-1)][j-1]);
			}
		}
		for(int i=1;i<=n;i++){
			st2[i][0]=ri[i];
		}
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i<=n;i++){
				st2[i][j]=max(st2[i][j-1],st2[i+1<<(j-1)][j-1]);
			}
		}
		while(q--){
			int b,y,rd;
			cin>>b>>y>>rd;
			int pos=1;
			while(rd){
				if(pos){		
					if(y>=x[n]){
						cout<<b<<endl;
						break;
					}
					
					int l=0,r=n+1;
					while(l+1<r){
						int mid=(l+r)>>1;
						if(x[mid]>=y){
							r=mid;
						}else{
							l=mid;
						}
					}
					
					int ll=r-1,rr=n+1,lb=b-cntle[r-1];
					while(ll+1<rr){
						int mid=(ll+rr)>>1;
						if(query1(r,mid)>lb){
							rr=mid;
						}else{
							ll=mid;
						}	
					}
					
					int flag=0;
					int canr=x[ll]-y;
					if(canr<rd){
						rd-=canr;
						b+=cntle[ll]-cntle[r-1];
						y=x[ll];
						pos=0;
					}else{
						for(int i=r;i<=ll;i++){
							rd-=x[i]-y;
							if(rd<0){
								flag=1;
								cout<<b<<" ";
								break;
							}
							else if(rd==0){
								b+=a[i];
								cout<<b<<" ";
								flag=1;
								break;
							}
							b+=a[i];
							y=x[i];
						}
					}
					if(flag){
						break;
					}
				}else{
					if(y<=x[1]){
						cout<<b<<endl;
						break;
					}
						int l=0,r=n+1;
					while(l+1<r){
						int mid=(l+r)>>1;
						if(x[mid]<=y){
							l=mid;
						}else{
							r=mid;
						}
					}
					int ll=0,rr=l+1,lb=b-cntri[l+1];
					while(ll+1<rr){
						int mid=(ll+rr)>>1;
						if(query2(mid,l)>lb){
							ll=mid;
						}else{
							rr=mid;
						}	
					}
					int flag=0;
					int canr=y-x[rr];
					if(canr<rd){
						rd-=canr;
						b+=cntri[rr]-cntri[l+1];
						y=x[rr];
						pos=1;
					}else{
						for(int i=l;i>=rr;i--){
							rd-=y-x[i];
							if(rd<0){
								flag=1;
								cout<<b<<" ";
								break;
							}
							else if(rd==0){
								b+=a[i];
								flag=1;
								cout<<b<<" ";
								break;
							}
							b+=a[i];
							y=x[i];
						}
					}
					if(flag){
						break;
					}
				}
			}
			cout<<endl;
		}
	}
} 
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100



*/
