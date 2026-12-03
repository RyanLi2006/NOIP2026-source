#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int a,wei;
};
node shu[600015];
int qian[600015];
int qp[600015];
bool cmp(node a,node b){
	return a.wei<b.wei;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(10<=c && c<=12){
		while(T--){
			int n,q;
			cin>>n>>q;
			int wr=0;
			for(int i = 1;i<=n;i++){
				cin>>shu[i].a;
				wr=max(wr,shu[i].a);
			}
			for(int i = 1;i<=n;i++){
				cin>>shu[i].wei;
			}
			sort(shu+1,shu+1+n,cmp);
			for(int i = 1;i<=n;i++){
				qian[i]=qian[i-1]+shu[i].a;
			}
			for(int i = 1;i<=q;i++){
				//for(int i = 1;i<=n+3;i++)fa[i]=i;
				int b,nowx,t;
				cin>>b>>nowx>>t;
				int l=1,rr=n;
				int ans=0;
				while(l<=rr){
					int mid=(l+rr)/2;
					if(shu[mid].wei>nowx){
						ans=mid;
						rr=mid-1;
					}
					else l=mid+1;
				}
				if(ans==0){
					if(i!=q)cout<<b<<" ";
					else cout<<b;
				}
				else{
					int rel=ans-1,rer=ans;
					int fang=0;
					int hui=0;
					t-=abs(shu[ans].wei-nowx);
					while(t>=0){
						if(b>=wr){
							b+=shu[ans].a;
							nowx=shu[ans].wei;
							if(fang==0){
								l=ans+1,rr=n;
								int now=0;
								while(l<=rr){
									int mid=(l+rr)/2;
									if(shu[mid].wei-nowx<=t){
										now=mid;
										l=mid+1;
									}
									else rr=mid-1;
								}
								if(now!=0)b+=qian[now]-qian[ans];
								
							}
							else{
								l=1,rr=ans-1;
								int now=0;
								while(l<=rr){
									int mid=(l+rr)/2;
									if(nowx-shu[mid].wei<=t){
										now=mid;
										rr=mid-1;
									}
									else l=mid+1;
								}
								if(now!=0)b+=qian[ans-1]-qian[now-1];
								
								
								
								
							}
							break;
						}
						if(shu[ans].a<=b){
							b+=shu[ans].a;
							nowx=shu[ans].wei;
							if(fang==0)ans++,rer=ans;
							else ans--,rel=ans;
							hui=0;
						}
						else {
							nowx=shu[ans].wei;
							if(fang==0)rer=ans,ans=rel,fang=1;
							else {
								rel=ans;
								fang=0;
								ans=rer;
								
							}
							hui++;
						}
						
						if(ans<=0 || ans>n)break;
						t-=abs(shu[ans].wei-nowx);	
						if(hui==2)break;
					}
					if(i!=q)cout<<b<<" ";
					else cout<<b;	
				}	
			}
			cout<<"\n";	
		}
		return 0;
	}
	if(15<=c && c<=17){
		while(T--){
			int n,q;
			cin>>n>>q;
			for(int i = 1;i<=n;i++){
				cin>>shu[i].a;
			}
			for(int i = 1;i<=n;i++){
				cin>>shu[i].wei;
			}
			sort(shu+1,shu+1+n,cmp);
			for(int i = 1;i<=n;i++){
				qian[i]=qian[i-1]+shu[i].a;
			}
			for(int i = 1;i<=n;i++){
				qp[i]=max(qp[i-1],shu[i].a-qian[i-1]);
			}
			for(int i = 1;i<=q;i++){
				int b,nowx,t;
				cin>>b>>nowx>>t;
				int l = 1,r=n;
				int now=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(shu[mid].wei-nowx<=t){
						now=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				l=1,r=n;
				int now2=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(qp[mid]<=b){
						now2=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				b+=qian[min(now2,now)];
				if(i!=q)cout<<b<<" ";
				else cout<<b;
			}
			cout<<"\n";	
		}
		
		
		
		return 0;
	}
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>shu[i].a;
		}
		for(int i = 1;i<=n;i++){
			cin>>shu[i].wei;
		}
		sort(shu+1,shu+1+n,cmp);
		for(int i = 1;i<=q;i++){
			//for(int i = 1;i<=n+3;i++)fa[i]=i;
			int b,nowx,t;
			cin>>b>>nowx>>t;
			int l=1,rr=n;
			int ans=0;
			while(l<=rr){
				int mid=(l+rr)/2;
				if(shu[mid].wei>nowx){
					ans=mid;
					rr=mid-1;
				}
				else l=mid+1;
			}
			if(ans==0){
				if(i!=q)cout<<b<<" ";
				else cout<<b;
			}
			else{
				int rel=ans-1,rer=ans;
				int fang=0;
				int hui=0;
				t-=abs(shu[ans].wei-nowx);
				while(t>=0){
					
					if(shu[ans].a<=b){
						b+=shu[ans].a;
						nowx=shu[ans].wei;
						if(fang==0)ans++,rer=ans;
						else ans--,rel=ans;
						hui=0;
					}
					else {
						nowx=shu[ans].wei;
						if(fang==0)rer=ans,ans=rel,fang=1;
						else {
							rel=ans;
							fang=0;
							ans=rer;
							
						}
						hui++;
					}
					
					if(ans<=0 || ans>n)break;
					t-=abs(shu[ans].wei-nowx);	
					if(hui==2)break;
				}
				if(i!=q)cout<<b<<" ";
				else cout<<b;	
				
			}
	
		}
		cout<<"\n";
		
	
	}
	
	return 0;
} 
