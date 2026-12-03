//T4
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back

const int N=2e5+10;

int n,q;
int a[N],b[N];

inline void init();

signed main(){
//	freopen("bomb1.in","r",stdin);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int _c,T;
	cin>>_c>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++){int u,v;cin>>u>>v;}
		while(q--){
			int w,r;cin>>w>>r;
			if(w>=n){cout<<0<<' ';continue;}
			int ans=1e18;
			for(int l=1;l+w-1<=n;l++){
				int r=l+w-1;
				
				if(r==n){
					int ll=1,rr=l-1;
					int ans1=0;
					int lst=0;
					for(int i=ll;i<=rr;i++){
						if(i==ll){
							lst=min(a[i],b[i]);
							ans1+=min(a[i],b[i]);
							continue;
						}
						ans1+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					int ans2=0;
					lst=0;
					for(int i=rr;i>=ll;i--){
						if(i==rr){
							lst+=min(a[i],b[i]);
							ans2+=min(a[i],b[i]);
							continue;
						}
						ans2+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					ans=min(ans,min(ans1,ans2));
				}else if(l==1){
					int ll=r+1,rr=n;
					int ans1=0;
					int lst=0;
					for(int i=ll;i<=rr;i++){
						if(i==ll){
							lst=min(a[i],b[i]);
							ans1+=min(a[i],b[i]);
							continue;
						}
						ans1+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					int ans2=0;
					lst=0;
					for(int i=rr;i>=ll;i--){
						if(i==rr){
							lst+=min(a[i],b[i]);
							ans2+=min(a[i],b[i]);
							continue;
						}
						ans2+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					ans=min(ans,min(ans1,ans2));
				}else{
					int ll=1,rr=l-1;
					int ans1=0;
					int lst=0;
					for(int i=ll;i<=rr;i++){
						if(i==ll){
							lst=min(a[i],b[i]);
							ans1+=min(a[i],b[i]);
							continue;
						}
						ans1+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					int ans2=0;
					lst=0;
					for(int i=rr;i>=ll;i--){
						if(i==rr){
							lst+=min(a[i],b[i]);
							ans2+=min(a[i],b[i]);
							continue;
						}
						ans2+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					int ans3=min(ans1,ans2);
					
					ll=r+1,rr=n;
					ans1=0;
					lst=0;
					for(int i=ll;i<=rr;i++){
						if(i==ll){
							lst=min(a[i],b[i]);
							ans1+=min(a[i],b[i]);
							continue;
						}
						ans1+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					ans2=0;
					lst=0;
					for(int i=rr;i>=ll;i--){
						if(i==rr){
							lst+=min(a[i],b[i]);
							ans2+=min(a[i],b[i]);
							continue;
						}
						ans2+=min(a[i]+lst,b[i]);
						lst=min(a[i]+lst,b[i]);
					}
					ans3+=min(ans1,ans2);
					ans=min(ans,ans3);
				}
			}
			cout<<ans<<' ';
		}
		
	}
	
	return 0;
}

inline void init(){
	for(int i=0;i<=n;i++)a[i]=b[i]=0;
	n=q=0;
}
