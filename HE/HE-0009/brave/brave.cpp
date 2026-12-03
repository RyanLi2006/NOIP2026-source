#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,lg[500001],x[500001],y,lx,rx;
long long a[500001],s[500001],st[19][500001],p[19],b,r;
long long query(int l,int r){
	int w=lg[r-l+1];
	return max(st[w][l],st[w][r-p[w]+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[0]=-1,p[0]=1;
	for(int i=1;i<19;i++){
		p[i]=p[i-1]*2;
	}
	for(int i=1;i<=500000;i++){
		lg[i]=lg[i/2]+1;
	}
	scanf("%d%d",&c,&t);
	if(c<10){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			while(q--){
				int lf=0,rf=0,ss=n+1,lp,rp,f=1;
				cin>>b>>y>>r;
				for(int i=n;i>0;i--){
					if(y<x[i]){
						ss=i;
					}
				}
				if(ss==n+1){
					cout<<b<<" ";
					continue;
				}
				lp=ss-1,rp=ss;
				while(1){
					if(f&&rp==n+1||!f&&lp==0){
						break;
					}
					if(f){
						r-=x[rp]-y;
						y=x[rp];
					}
					else{
						r-=y-x[lp];
						y=x[lp];
					}
					if(r<0){
						break;
					}
					if(f){
						if(b>=a[rp]){
							rf=0;
							b+=a[rp];
							rp++;
						}
						else{
							if(lf){
								break;
							}
							rf=1;
							f=0;
						}
					}
					else{
						if(b>=a[lp]){
							lf=0;
							b+=a[lp];
							lp--;
						}
						else{
							if(rf){
								break;
							}
							lf=1;
							f=1;
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
	}
	else{
		while(t--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				s[i]=s[i-1]+a[i];
				st[0][i]=a[i];
			}
			for(int i=1;i<19;i++){
				for(int j=1;j<=n-p[i]+1;j++){
					st[i][j]=max(st[i-1][j],st[i-1][j+p[i-1]]);
				}
			}
			for(int i=1;i<=n;i++){
				scanf("%d",&x[i]);
			}
			while(q--){
				scanf("%lld%d%lld",&b,&y,&r);
				int u=1,v=n,m,z=0,f=1,ls=0,rs=0;
				long long ts=0;
				while(u<=v){
					m=(u+v)/2;
					if(x[m]<y){
						z=m;
						u=m+1;
					}
					else{
						v=m-1;
					}
				}
				lx=z+1;
				rx=z;
				while(ts<r){
					if(f&&rx==n||!f&&lx==1){
						break;
					}
					if(!f){
						while(1){
							if(b<a[lx-1]){
								f=1;
								ls=1;
								ts+=abs(y-x[lx-1]);
								y=x[lx-1];
								if(rs){
									ts=r;
								}
								break;
							}
							ls=0;
							if(abs(y-x[lx-1])>r-ts){
								ts=r;
								break;
							}
							u=1,v=lx-1,z;
							while(u<=v){
								m=(u+v)/2;
								if(query(m,lx-1)<=b&&abs(y-x[m])<=r-ts){
									z=m;
									v=m-1;
								}
								else{
									u=m+1; 
								}
							}
							b+=s[lx-1]-s[z-1];
							ts+=abs(y-x[z]);
							y=x[z];
							lx=z;
							if(z==1){
								break;
							}
						}
					}
					else{
						while(1){
							if(b<a[rx+1]){
								f=0;
								rs=1;
								ts+=abs(y-x[rx+1]);
								y=x[rx+1];
								if(ls){
									ts=r;
								}
								break;
							}
							rs=0;
							if(abs(y-x[rx+1])>r-ts){
								ts=r;
								break;
							}
							u=rx+1,v=n,z;
							while(u<=v){
								m=(u+v)/2;
								if(query(rx+1,m)<=b&&abs(y-x[m])<=r-ts){
									z=m;
									u=m+1;
								}
								else{
									v=m-1;
								}
							}
							b+=s[z]-s[rx];
							ts+=abs(y-x[z]);
							y=x[z];
							rx=z;
							if(z==n){
								break;
							}
						}
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	return 0;
}
