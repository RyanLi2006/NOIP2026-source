#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e7+5;
struct MW{
	int a,x;
}mw[N];
int sum[N],f[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int s,T;
	cin>>s>>T;
	if(s>=15&&s<=17){
		while(T--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>mw[i].a;
			}
			for(int i=1;i<=n;i++){
				cin>>mw[i].x;
			}
			for(int i=1;i<=n;i++){
				f[i]=max(mw[i-1].a,max(mw[i].a-mw[i-1].a,f[i-1]));
			}
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				int ans=lower_bound(f+1,f+n+1,b)-f;
				cout<<ans<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mw[i].a;
			sum[i]=sum[i-1]+mw[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mw[i].x;
		}
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int i,j;
			int l=1,r=n,zuo=0,you=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(mw[mid].x<y){
					zuo=mid;
					l=mid+1;
				}
				else{
					r=mid-1;
				}
			}
			l=1,r=n;
			while(l<=r){
				int mid=(l+r)/2;
				if(mw[mid].x>y){
					you=mid;
					r=mid-1;
				}
				else{
					l=mid+1;
				}
			}
			if(you<=0)you=n+1;
			i=zuo,j=you;
			int who=0;
			if(j>n){
				cout<<b<<" ";
				continue;
			}
			//cout<<i<<" "<<j;
			int pos=y;
			while(i>0||j<=n){
				int yi=i,yj=j;
				if(who==0){
					int f=0;
					while(j<=n){
						t-=abs(pos-mw[j].x);
						pos=mw[j].x;
						if(t<0)break;
						if(b>=mw[j].a){
							b+=mw[j].a;
							j++;
						}
						else{
							f=1;
							break;
						}
					}
					if(t<0||!f)break;
					f=0;
					while(i>0){
						t-=abs(mw[i].x-pos);
						pos=mw[i].x;
						if(t<0)break;
						if(b>=mw[i].a){
							b+=mw[i].a;
							i--;
						}
						else{
							f=1;
							break;
						}
					}
					//cout<<i<<" "<<j<<"\n";
					if(t<0||!f)break;
					who^=1;
					if(yi==i&&yj==j){
						break;
					}
				}
				
				yi=i,yj=j;
				if(who==1){
					int f=0;
					while(i>0){
						t-=abs(mw[i].x-pos);
						pos=mw[i].x;
						if(t<0)break;
						if(b>=mw[i].a){
							b+=mw[i].a;
							i--;
						}
						else{
							f=1;
							break;
						}
					}
					if(t<0||!f)break;
					f=0;
					while(j<=n){
						t-=abs(pos-mw[j].x);
						pos=mw[j].x;
						if(t<0)break;
						if(b>=mw[j].a){
							b+=mw[j].a;
							j++;
						}
						else{
							f=1;
							break;
						}
					}
					if(t<0||!f)break;
					who^=1;
					if(yi==i&&yj==j){
						break;
					}
				}
				//cout<<i<<" "<<j<<"\n";
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
} 
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/
