#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
int n,q;
int a[500005];
ll x[500005];
ll xx[500005];
ll sum[500005],hh[500005];
ll b;
int y;
ll r;
int ip;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==15 or c==16 or c==17){//C
		while(t--){
			cin>>n>>q;
			sum[0]=0;
			for(int i=1;i<=n;++i){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				hh[i]=a[i]-sum[i-1];
			}
			for(int i=2;i<=n;++i){
				hh[i]=max(hh[i-1],hh[i]);
			}
			for(int i=1;i<=n;++i){
				cin>>x[i];
			}
			while(q--){
				cin>>b>>y>>r;
				int ip=upper_bound(x+1,x+n+1,y+r)-x;
				ip--;
				int ipp=upper_bound(hh+1,hh+ip+1,b)-hh;
				ipp--;
				cout<<b+sum[ipp]<<' ';
			}
			cout<<'\n';
		}
	}
	else if(c==18 or c==19){//D
		c++;
	}
	else{//A
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;++i){
				cin>>a[i];
			}
			for(int i=1;i<=n;++i){
				cin>>x[i];
				xx[i]=x[i];
			}
			ll mxp=x[n];
			int tot=0;
			while(q--){
				tot++;
				cin>>b>>y>>r;//y不断更新当前位置  
				if(y<=mxp){
					ip=upper_bound(x+1,x+n+1,y)-x;
//					cout<<"1514 "<<ip<<"\n";
					int zf=0,ipl,ipr;
					bool tag=false;
					ipl=ip-1;
					ipr=ip;
//					cout<<r;
					int tot=0;
					while(r>0){
						if(ipl<=n and ipl>=1 and a[ipl]>b and a[ipr]>b){
							break;
						}
						int lsdy=y;
						//正 
//						cout<<zf;
						if(zf==0){
							if(ipr>n){
								r=0;
							}
//							cout<<n<<'\n';
							for(int i=ipr;i<=n;++i){
								if(xx[i]!=-1e9-tot and x[i]-y<=r){//hy判怪物是否消失
//									return 0;
									if(b>=a[i]){
										b+=a[i];//加攻 
										xx[i]=-1e9-tot;//消失 
										ipr=i+1;//下一个打 
										if(i==n){
											r=0;//一直打完 
											mxp=x[ipl];
											tag=true;
										}
									}
									else{
										ipr=i;//下一个打
										y=x[i];//更新位置 
										zf=1;//转 
										r-=x[i]-lsdy;//耗时 
										i=n+1;//break 
									}
								}
								else if(xx[i]!=-1e9-tot and x[i]-y>r){
									ipr=i;//下一个打
									y+=r;//更新位置
									r-=x[i]-lsdy;//耗时
									i=n+1;//break 
								}
//								else 
							}
						}
						//反 
						else{
							if(ipl<1){
								r=0;
							}
							for(int i=ipl;i>=1;--i){
								if(xx[i]!=-1e9-tot and y-x[i]<=r){
									if(b>=a[i]){
										b+=a[i];//加攻 
										xx[i]=-1e9-tot;//消失 
										ipl=i-1;//下一个打 
										if(i==1){
											r=0;//一直打完 
										}
									}
									else{
										ipl=i;//下一个打
										y=x[i];//更新位置 
										zf=0;//转 
										r-=lsdy-x[i];//耗时 
										i=0;//break 
									}
								}
								else if(xx[i]!=-1e9-tot and y-x[i]>r){
									ipl=i;//下一个打
									y-=r;//更新位置
									r-=lsdy-x[i];//耗时
									i=0;//break 
								}
							}
							if(tag==true){
								mxp=x[max(1,ipl)];
							}
						}
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}

