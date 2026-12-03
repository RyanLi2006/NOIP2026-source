#include<bits/stdc++.h>
using namespace std;
struct node{
	long long prev,nxt,pos,val;
}arr[500005];
long long c,t,n,q,b,y,r;
void calc(long long ps,long long vl,long long t,long long dir,bool presuc){
long long tp1=0,tp2=0;
//	cerr<<ps;
	if(dir==1){
		if(arr[ps].nxt==0){
//			cout<<vl<<" ";
			printf("%lld ",vl);
			return;
		}
		long long newps=arr[ps].nxt;
		long long dis=arr[newps].pos-arr[ps].pos;
		if(dis>t){
//			cout<<vl<<" ";
			printf("%lld ",vl);
			return;
		}
		t-=dis;
		if(vl>=arr[newps].val){
			vl+=arr[newps].val;
			
			if(arr[newps].prev!=0){
				tp1=arr[arr[newps].prev].nxt;
				arr[arr[newps].prev].nxt=arr[newps].nxt;
			}
			if(arr[newps].nxt!=0){
				tp2=arr[arr[newps].nxt].prev;
				arr[arr[newps].nxt].prev=arr[newps].prev;
			}
			calc(newps,vl,t,1,1);
			if(arr[newps].prev!=0){
				arr[arr[newps].prev].nxt=tp1;
			}
			if(arr[newps].nxt!=0){
				arr[arr[newps].nxt].prev=tp2;
			}
		}else{
			if(presuc==0){
//				cout<<vl<<" ";
				printf("%lld ",vl);
				return;
			}
			calc(newps,vl,t,0,0);
		}
	}else{
		if(arr[ps].prev==0){
//			cout<<vl<<" ";
			printf("%lld ",vl);
			return;
		}
		long long newps=arr[ps].prev;
		long long dis=arr[ps].pos-arr[newps].pos;
		if(dis>t){
//			cout<<vl<<" ";
			printf("%lld ",vl);
			return;
		}
		t-=dis;
		if(vl>=arr[newps].val){
			vl+=arr[newps].val;
			if(arr[newps].prev!=0){
				tp1=arr[arr[newps].prev].nxt;
				arr[arr[newps].prev].nxt=arr[newps].nxt;
			}
			if(arr[newps].nxt!=0){
				tp2=arr[arr[newps].nxt].prev;
				arr[arr[newps].nxt].prev=arr[newps].prev;
			}
			calc(newps,vl,t,0,1);
			if(arr[newps].prev!=0){
				arr[arr[newps].prev].nxt=tp1;
			}
			if(arr[newps].nxt!=0){
				arr[arr[newps].nxt].prev=tp2;
			}
		}else{
			if(presuc==0){
//				cout<<vl<<" ";
				printf("%lld ",vl);
				return;
			}
			calc(newps,vl,t,1,0);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cin>>c>>t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		// ‰»Î 
		for(long long i=1;i<=n;i++){
			arr[i].nxt=arr[i].pos=arr[i].prev=arr[i].val=0;
		}
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++){
//			cin>>arr[i].val;
			scanf("%lld",&arr[i].val);
		}
		for(long long i=1;i<=n;i++){
//			cin>>arr[i].pos;
			scanf("%lld",&arr[i].pos);
		}
		for(long long j=1;j<=n;j++){
			arr[j].prev=j-1;
			arr[j].nxt=j+1;
		}
		arr[n].nxt=0;
		for(long long i=1;i<=q;i++){
			
//			
			
//		for(long long j=1;j<=n;j++){
//			p[j].prev=j-1;
//			p[j].nxt=j+1;
//		}
//		p[n].nxt=0;
		
		
		
			scanf("%lld%lld%lld",&b,&y,&r);
//			cin>>b>>y>>r;
			long long stp=0;
			if(y>=arr[n].pos){
				printf("%lld ",b);
//				cout<<b<<" ";
				continue;
			} 
			long long lft=1,rt=n,mid;
			while(lft<rt){
				mid=(lft+rt)/2;
				if(arr[mid].pos>y){
					rt=mid;
				}else{
					lft=mid+1;
				}
			}
			stp=lft;
			if(y<arr[1].pos) stp=1;
			r-=(arr[stp].pos-y);
			if(r<0){
//				cout<<b<<" ";
				printf("%lld ",b);
				continue;
			}
			long long dir=1;
			if(b<arr[stp].val){
				dir=0;
			}else{
				b+=arr[stp].val;
				if(stp>1){
					arr[stp-1].nxt=arr[stp].nxt;
				}
				if(stp+1<=n){
					arr[stp+1].prev=arr[stp].prev;
				}
			}
			calc(stp,b,r,dir,1);
			if(stp>1){
				arr[stp-1].nxt=stp;
			}
			if(stp+1<=n){
				arr[stp+1].prev=stp;
			}
		}
//		cout<<'\n';
		printf("\n");
	}
	return 0;
}

