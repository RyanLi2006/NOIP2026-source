//60pts
#include<bits/stdc++.h>
#define int long long
// using namespace std;
int n,q,mx;
int a[500005];
int x[500005];
int nxt[500005];
int pre[500005];
int ned[500005];
int sum[500005];
int TOT=0;
void solve(int _){
	// TOT++;
	// if(_>9){
	// 	printf("Skip\n");
	// 	return;
	// }
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		mx=std::max(mx,a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	// if(TOT==516){
	// 	for(int i=1;i<=n;i++){
	// 		cerr<<a[i]<<" ";
	// 	}
	// 	cerr<<endl;
	// }
	int FLAG=0;
	if(_>=15&&_<=17){
		// y [x]
		ned[0]=0;
		for(int i=1;i<=n;i++){
			if(ned[i-1]+sum[i-1]>=a[i]){
				ned[i]=ned[i-1];
			}
			else{
				ned[i]=a[i]-sum[i-1];
			}
		}
		while(q--){
			if(FLAG){
				printf(" ");
			}
			FLAG=1;
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int L=1,R=n,ans=0;
			while(L<=R){
				int mid=(L+R)/2;
				if(x[mid]-y<=r&&ned[mid]<=b){
					ans=mid;
					L=mid+1;
				}
				else{
					R=mid-1;
				}
			}
			printf("%lld",sum[ans]+b);
		}
		printf("\n");
		return;
	}
	for(int i=1;i<=n;i++){
		nxt[i]=i+1;
		pre[i]=i-1;
	}
	std::vector<int>killed;
	while(q--){
		if(FLAG){
			printf(" ");
		}
		FLAG=1;
		int b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int d=1,p=n+1;
		for(auto i:killed){
			nxt[i-1]=i;
			pre[i+1]=i;
		}
		killed.clear();
		// for(int i=1;i<=n;i++){
		// 	nxt[i]=i+1;
		// 	pre[i]=i-1;
		// }
		// for(int i=1;i<=n;i++){
		// 	if(x[i]>y){
		// 		p=i;
		// 		r-=x[i]-y;
		// 		break;
		// 	}
		// }
		int L=1,R=n;
		while(L<=R){
			int mid=(L+R)/2;
			if(x[mid]>y){
				p=mid;
				R=mid-1;
			}
			else{
				L=mid+1;
			}
		}
		r-=x[p]-y;
		if(p==n+1||r<0){
			printf("%lld",b);
			continue;
		}
		int b_tot=0;
		while(1){
			// cout<<"["<<b<<" "<<p<<" "<<d<<" "<<r<<"]"<<endl;
			if(b>=a[p]){
				// cout<<"WIN"<<endl;
				b_tot=0;
				nxt[pre[p]]=nxt[p];
				pre[nxt[p]]=pre[p];
				killed.push_back(p);
				b+=a[p];
			}
			else{
				// cout<<"FAIL"<<endl;
				b_tot++;
				d=-d;
			}
			// cout<<"("<<d<<")"<<endl;
			// for(int i=1;i<=n;i++){
			// 	cout<<nxt[i]<<" ";
			// }
			// cout<<endl;
			// for(int i=1;i<=n;i++){
			// 	cout<<pre[i]<<" ";
			// }
			// cout<<endl;
			if(b_tot>=2){
				break;
			}
			if(b>mx){
				// TEST 10~12
				TOT++;
				if(d==1){
					int L=p,R=n,ans=L;
					while(L<=R){
						int mid=(L+R)/2;
						if(x[mid]-x[p]<=r){
							ans=mid;
							L=mid+1;
						}
						else{
							R=mid-1;
						}
					}
					for(int i=1;i<=mx*2;i++){
						if(nxt[p]<=ans){
							p=nxt[p];
							b+=a[p];
						}
						else{
							break;
						}
					}
					if(p<ans){
						// p+1 ~ ans
						b+=sum[ans]-sum[p];
					}
				}
				else{
					int L=1,R=p,ans=R;
					while(L<=R){
						int mid=(L+R)/2;
						if(x[p]-x[mid]<=r){
							ans=mid;
							R=mid-1;
						}
						else{
							L=mid+1;
						}
					}
					for(int i=1;i<=mx*2;i++){
						if(pre[p]>=ans){
							p=pre[p];
							b+=a[p];
						}
						else{
							break;
						}
					}
					if(p>ans){
						// ans ~ p-1
						b+=sum[p-1]-sum[ans-1];
					}
				}
				break;
			}
			if(d==1){
				if(nxt[p]==n+1){
					break;
				}
				if(x[nxt[p]]-x[p]>r){
					break;
				}
				r-=x[nxt[p]]-x[p];
				p=nxt[p];
			}
			else if(d==-1){
				if(pre[p]==0){
					break;
				}
				if(x[p]-x[pre[p]]>r){
					break;
				}
				r-=x[p]-x[pre[p]];
				p=pre[p];
			}
		}
		printf("%lld",b);
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		solve(c);
	}
	return 0;
}