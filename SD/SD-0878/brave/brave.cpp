#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+15;
int a[MAXN],x[MAXN];
bool viz[MAXN];
int find(int pos,int n){
	int ans=n;
	for(int i=1;i<n;i++){
		if(pos>x[i]&&pos<=x[i+1]){
			ans=i;
		}
	}
	return ans;
}
struct node{
	int id;
	int b,r;
	int ansb,ansr;
}s[MAXN];
int to[MAXN];
int sum[MAXN];
bool cmpb(node x,node y){
	return x.b<y.b;
}
bool cmpr(node x,node y){
	return x.r<y.r;
}
bool cmpid(node x,node y){
	return x.id<y.id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	if(C<=9){
		while(T--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				x[n+1]=y;
				int l;
				if(y<x[1]){
					l=0;
				}
				else{
					l=find(y,n);
				}
				int r=l+1;
				int nxt=r;
				//cout<<l<<" "<<r<<" "<<nxt<<endl;
				y=n+1;
				while(nxt>0&&nxt<n+1){
					//cout<<y<<" "<<nxt<<endl;
					if(abs(x[y]-x[nxt])>t){
						break;
					}
					if(b>=a[nxt]){
						b+=a[nxt];
						t-=abs(x[y]-x[nxt]);
						if(nxt==l){
							y=nxt;
							l--;
							nxt=l;
						}
						else{
							y=nxt;
							r++;
							nxt=r;
						}
					}
					else{
						if(viz[y]){
							break;
						}
						else{
							viz[y]=1;
						}
						t-=abs(x[y]-x[nxt]);
						if(nxt==l){
							y=nxt;
							nxt=r;
						}
						else{
							y=nxt;
							nxt=l;
						}
					}
				}
				cout<<b;
				if(q>0){
					cout<<" ";
				}
				memset(viz,0,n+2);
			}
			cout<<"\n";
		}
	}
	else if(C>=15&&C<=17){
		while(T--){
			int n,q;
			cin>>n>>q;
			sum[0]=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				to[i]=max(a[i]-sum[i-1],0ll);
				sum[i]=a[i]+sum[i-1];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				s[i]={i,b,r-(x[1]-y),0,0};
				//cout<<s[i].r<<endl;
			}
			sort(s+1,s+q+1,cmpb);
			int l=1;
			for(int i=1;i<=n;i++){
				while(s[l].b<to[i]){
					s[l].ansb=s[l].b+sum[i-1];
					l++;
				}
			}
			for(int i=l;i<=q;i++){
				s[i].ansb=s[i].b+sum[n];
			}
			sort(s+1,s+q+1,cmpr);
			l=1;
			for(int i=1;i<=n;i++){
				while(s[l].r<x[i]-x[1]){
					s[l].ansr=s[l].b+sum[i-1];
					//cout<<x[i]-x[1]<<" "<<l<<" "<<s[l].ansr<<endl;
					l++;
				}
			}
			for(int i=l;i<=q;i++){
				s[i].ansr=s[i].b+sum[n];
			}
			sort(s+1,s+q+1,cmpid);
			for(int i=1;i<q;i++){
				//cout<<s[i].ansb<<" "<<s[i].ansr<<" "<<min(s[i].ansb,s[i].ansr)<<endl;
				cout<<min(s[i].ansb,s[i].ansr)<<" ";
			}
			cout<<min(s[q].ansb,s[q].ansr);
			cout<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}//fc /n brave.out brave.ans
