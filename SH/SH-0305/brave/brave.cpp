#include<bits/stdc++.h>
using namespace std;
#define int long long 

//The days which wrapped in the scene of summer and to pass away gently
//An encounter with the girls repeated in the sunlight
//Summer continues to where as well
//She is waiting in the air

int c,T;
int n,q;
int cnt;
long long a[500009],x[500009];
long long mx[500009];
long long s[500009],id[500009],k1[50009],k2[50009],kl[50009],kr[50009],vis[500009];
struct qwq{
	long long b,y;
	long long r;
}qry[500009];
int get_id(int y){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]>=y) r=mid;
		else l=mid+1;
	}
	return l;
}
int get_ans(int y){
	int l=1,r=n;
	while(l<r){
		//cout<<l<<" "<<r<<endl;
		int mid=(l+r+1)/2;
		if(mx[mid]>y) r=mid-1;
		else l=mid;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	cin>>n>>q;
//	for(int i=1;i<=n;i++){
//		cin>>x[i];
//	}
//	for(int i=1;i<=q;i++){
//		int x;
//		cin>>x;
//		cout<<get_id(x)<<endl;
//	}
	cin>>c>>T;
//	if(c>=15&&c<=17){
//		while(T--){
//			memset(a,0,sizeof(a));
//			memset(x,0,sizeof(a));
//			memset(s,0,sizeof(a));
//			cin>>n>>q;
//			for(int i=1;i<=n;i++){
//				cin>>a[i];
//				s[i]=s[i-1]+a[i];
//			}
//			for(int i=1;i<=n;i++){
//				cin>>x[i];
//			}
//			for(int i=1;i<=q;i++){
//				long long b,y,t;
//				long long l,r,dir=1;
//				cin>>b>>y>>t;
//				for(int j=1;j<=n;j++){
//					if(x[j]>y){
//						l=j;
//						r=j;
//						break;
//					}
//				}
//				while(t){
//					cout<<l<<" "<<r<<" "<<t<<endl;
//					if(y==x[n]&&dir) break;
//					if(y==x[1]&&!dir) break;
//					if(dir){
//						for(int j=r;j<=n;j++){
//							if(a[j]-(s[j-1]-s[r-1])>b){
//								r=j;
//								b+=s[j-1]-s[r-1];
//								t-=x[j-1]-y;
//								y=x[j-1];
//								dir^=1;
//								r=x[j-1];
//								break;
//							}
//						}
//					}
//					else{
//						for(int j=l;j>=1;j--){
//							if(a[j]-(s[r-1]-s[j-1])>b){
//								r=j;
//								b+=s[r-1]-s[j-1];
//								t-=y-x[j-1];
//								y=x[j-1];
//								dir^=1;
//								l=x[j-1];
//								break;
//							}
//						}
//					}
//				}
//				cout<<b<<endl;
//			}
//		}
//		while(T--){
//			for(int i=1;i<=n+1;i++){
//				a[i]=0;
//				x[i]=0;
//				s[i]=0;
//				id[i]=0;
//				vis[i]=0;
//			}
//			for(int i=1;i<=sqrt(n)+1;i++){
//				k1[i]=0;
//				k2[i]=0;
//				kl[i]=0;
//				kr[i]=0;
//			}
//			cin>>n>>q;
//			for(int i=1;i<=n;i++){
//				cin>>a[i];
//				s[i]=s[i-1]+a[i];
//				mx[i]=a[i]-s[i-1];
//			}
//			for(int i=1;i<=n;i++){
//				cin>>x[i];
//			}
//			for(int i=1;i<=n;i++){
//				mx[i]=max(mx[i-1],mx[i]);
//			}
//	//		int num=id[n];
//	//		for(int i=1;i<=n;i++){
//	//			cout<<id[i]<<" ";
//	//		}
//	//		cout<<endl;
//	//		for(int i=1;i<=num;i++){
//	//			cout<<kl[i]<<" "<<kr[i]<<" "<<k1[i]<<" "<<k2[i]<<endl;
//	//		}
//			while(q--){
//				long long b,y,t;
//				cin>>b>>y>>t;
//				int ans1=get_ans(b);
//				int ans2=get_id(y+t+1)-1;
//				cout<<b+min(s[ans1],s[ans2])<<" ";
//			}
//			cout<<endl;
//		}
//	}
	while(T--){
		cin>>n>>q;
		int len=sqrt(n);
		for(int i=1;i<=n+1;i++){
			a[i]=0;
			x[i]=0;
			s[i]=0;
			id[i]=0;
			vis[i]=0;
		}
		for(int i=1;i<=len+1;i++){
			k1[i]=0;
			k2[i]=0;
			kl[i]=0;
			kr[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			id[i]=(i-1)/len+1;
			if(id[i]!=id[i-1]){
				kl[id[i]]=i;
			}
			if(i%len==0){
				kr[id[i]]=i;
			}
		}
		kr[id[n]]=n;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			k1[id[i]]=max(k1[id[i]],a[i]-(s[i-1]-s[kl[id[i]]-1]));
			//cout<<i<<" "<<a[i]<<" "<<s[i-1]-s[kl[id[i]]-1]<<endl;
			k2[id[i]]=max(k2[id[i]],a[i]-(s[kr[id[i]]]-s[i]));
		}
//		int num=id[n];
//		for(int i=1;i<=n;i++){
//			cout<<id[i]<<" ";
//		}
//		cout<<endl;
//		for(int i=1;i<=num;i++){
//			cout<<kl[i]<<" "<<kr[i]<<" "<<k1[i]<<" "<<k2[i]<<endl;
//		}
		while(q--){
			long long b,y,t;
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}	
			int l=get_id(y);
			int r=l;
			int dir=1;
			int ok=1;
			if(b<a[r]&&b<a[r-1]){
				cout<<b<<" ";
				continue;
			}
			t-=(x[r]-y);
			if(b>=a[r]&&t>=0){
				b+=a[r];
			}
			if(t<=0){
				cout<<b<<" ";
				continue;
			}
			if(b<a[r]){
				dir=0;
				if(r==1){
					cout<<b<<" ";
					continue;
				}
				t-=(x[r]-x[r-1]);
				if(b>=a[r-1]&&t>=0){
					b+=a[r-1];
					l--;
					r--;
				} 
				if(t<=0){
					cout<<b<<" ";
					continue;
				}
			}
			//cout<<l<<" "<<r<<" "<<b<<" "<<t<<" "<<dir<<endl;
			while(1){
				//ÏòÓÒ 
				while(dir){
					if(r==n||t==0){
						ok=0;
						break;
					}
					int idr=(r-1)/len+1;
					if(r!=kr[idr]){
						if(t>=x[r+1]-x[r]){
							if(b>=a[r+1]){
								b+=a[r+1];
								r++;
							}
							t-=(x[r+1]-x[r]);
						}
						else{
							ok=0;
							break;
						}
					}
					else{
						if(k1[idr+1]<=b&&t>=x[kr[idr+1]]-x[r]){
							b+=s[kr[idr+1]]-s[r];
							t-=(x[kr[idr+1]]-x[r]);
							r=kr[idr+1];
						}
						else{
							if(t>=x[r+1]-x[r]){
								if(b>=a[r+1]){
									b+=a[r+1];
									r++;
								}
								t-=(x[r+1]-x[r]);
							}
							else{
								ok=0;
								break;
							}
						}
					}
				}
				dir=0;
				t-=(x[r]-x[l]);
				if(ok==0||t<=0){
					cout<<b<<" ";
					break;
				}
				//Ïò×ó 
				//cout<<l<<" "<<r<<endl;
				while(!dir){
					if(l==1||t==0){
						ok=0;
						break;
					}
					int idl=(l-1)/len+1;
					if(l!=kl[idl]){
						if(t>=x[l]-x[l-1]){
							if(b>=a[l-1]){
								b+=a[l-1];
								l--;
							}
							t-=(x[l]-x[l-1]);
						}
						else{
							ok=0;
							break;
						}
					}
					else{
						if(k2[idl-1]<=b&&t>=x[l]-x[kl[idl-1]]){
							b+=s[l-1]-s[kl[idl-1]-1];
							t-=(x[l]-x[kl[idl-1]]);
							l=kl[idl-1];
						}
						else{
							if(t>=x[l]-x[l-1]){
								if(b>=a[l-1]){
									b+=a[l-1];
									l--;
								}
								t-=(x[l]-x[l-1]);
							}
							else{
								ok=0;
								break;
							}
						}
					}
				}
				dir=1;
				t-=(x[r]-x[l]);
				//cout<<l<<" "<<r<<" "<<b<<" "<<dir<<endl;
				if(ok==0||t<=0){
					cout<<b<<" ";
					break;
				}
			}
//			int idy=(tmp-1)/len+1;
//			if(b>a[tmp]&&t>x[tmp]-y){
//				b+=a[tmp];
//				t-=(x[tmp]-y);
//				y=tmp;
//			}
//			else if(t<x[tmp]-y){
//				cout<<b<<endl;
//				continue;
//			}
//			else{
//				
//			}
//			while(y!=kl[idy]&&y!=kr[idy]){
//				if(dir){
//					for(int i=y;i<=kr[idy];i++){
//						if(b>a[i]){
//							if(t>x[i]){
//								
//							}
//							else{
//								
//							}
//						}
//					}
//				}
//			}
//			while(t){
//				int idy=
//				int mx=k1[idy+1];
//				int l=kl[idy+1],r=kr[idy+1];
//				if(b>mx&&t>s[r]-s[l-1]){
//					t-=s[r]-s[l-1];
//					y=r;
//				}
//			}
		}
//		cnt++;
		cout<<endl;
	}
	return 0;
}


