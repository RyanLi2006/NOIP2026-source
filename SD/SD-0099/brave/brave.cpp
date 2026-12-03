#include<bits/stdc++.h>
using namespace std;
long long a[500009];
long long x[500009];
long long nxt[500009],lst[500009];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
//	cout<<"1\n";
	long long C,T,cnt=0;
	cin>>C>>T;
	while(T--){
		cnt++;
//		cout<<cnt<<"\n";
		long long n,q;
		cin>>n>>q;
//		if(cnt==3){
//			cout<<n<<" "<<q<<"\n";
//		}
		for(long long i=0;i<=n+5;i++){
			a[i]=0;
			x[i]=0;
			nxt[i]=0;
			lst[i]=0;
		}
		for(long long i=1;i<=n;i++){
			cin>>a[i];
//			if(cnt==3){
//				cout<<a[i]<<" ";
//			}
			nxt[i]=i+1;
			lst[i]=i-1;
		}
//		if(cnt==3){
//			cout<<"\n";
//		}
		nxt[0]=1;
		lst[n+1]=n;
		for(long long i=1;i<=n;i++){
			cin>>x[i];
//			if(cnt==3){
//				cout<<x[i]<<" ";
//			}
		}
//		if(cnt==3){
//			cout<<"\n";
//		}
		x[n+1]=2000000009;
		while(q--){
			long long b,y,d;
			cin>>b>>y>>d;
//			if(cnt==3){
//				cout<<b<<" "<<y<<" "<<d<<"\n";
//			}
			long long zuiyou=-1,zuizuo=-1;
			long long l=0,r=n+1;
			while(l+1<r){
				long long mid=(l+r)>>1;
				if(x[mid]>=y){
					r=mid;
				}
				else{
					l=mid;
				}
			}
			
			long long guai=r;
			if(guai<1||guai>n){
				cout<<b<<" ";
				continue;
			}
			d-=x[r]-y;
			y=x[r];
			if(d<0){
				cout<<b<<" ";
				continue;
			}
			long long fangxiang=1;
			while(d>=0){
//				printf("bydguai:%lld %lld %lld %lld\n",b,y,d,guai);
				if(a[guai]>b){
					fangxiang=-fangxiang;
//					printf("meidaguo:");
//					printf("%lld %lld\n",fangxiang,zuizuo);
					if(fangxiang==1){
						if(zuizuo!=guai){
							zuizuo=guai;
						}
						else{
							break;
						}
						d-=x[nxt[guai]]-y;
						y=x[nxt[guai]];
						guai=nxt[guai];
					}
					else{
						if(zuiyou!=guai){
							zuiyou=guai;
						}
						else{
							break;
						}
						d-=y-x[lst[guai]];
						y=x[lst[guai]];
						guai=lst[guai];
					}
//					printf("meidaguo:%lld %lld %lld %lld\n\n",b,y,d,guai);
				}
				else{
					b+=a[guai];
					nxt[lst[guai]]=nxt[guai];
					lst[nxt[guai]]=lst[guai];
					if(fangxiang==1){
						d-=x[nxt[guai]]-y;
						y=x[nxt[guai]];
						guai=nxt[guai];
					}
					else{
						d-=y-x[lst[guai]];
						y=x[lst[guai]];
						guai=lst[guai];
					}
//					printf("daguole:%lld %lld %lld %lld\n\n",b,y,d,guai);
					if(guai<1||guai>n){
						break;
					}
				}
			}
			cout<<b<<" ";
			for(long long i=1;i<=n;i++){
				nxt[i]=i+1;
				lst[i]=i-1;
			}
			nxt[0]=1;
			lst[n+1]=n;
		}
		cout<<"\n";
	}
	return 0;
} 
