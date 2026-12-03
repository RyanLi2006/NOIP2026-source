#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,t,n,b,y,R,q,a[N],x[N],ans;
long long s,k[N];
void dfs(long long b,long long y,long long r,long long q,long long h,int ma,int de,int flag){
	if(de==0){
		if(q<=0||flag>=2){
			k[++s]=b;
			//cout<<"_great_";
			return;
		}if(a[q]<=b){
			if(r-abs(y-x[q])<0){
				k[++s]=b;
			//cout<<"_great_";
			return;
			}
			dfs(b+a[q],x[q],r-abs(y-x[q]),q-1,h,ma+1,0,0);
		}else{
			dfs(b,y,r,q,h,ma,1,flag+1);
		}
	}else{
		if(h>n||flag>=2){
			k[++s]=b;
			return;
		}if(a[h]<=b){
			if(r-abs(y-x[h])<0){
				k[++s]=b;
				//cout<<"_great_";
				return;
			}
			dfs(b+a[h],x[h],r-abs(x[h]-y),q,h+1,ma+1,1,0);
		}else{
			flag++;
			dfs(b,y,r,q,h,ma,0,flag+1);
		}
	}if(ma==n){
		k[++s]=b;
	}return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(a,0,sizeof(0));
		memset(x,0,sizeof(0));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			ans=0;
			cin>>b>>y>>R;
			int l=1,r=n,mid;
			if(y<x[i]){
				mid=0;
			}else if(y>x[n]){
				mid=n;
			}else{
				while(l<r){
					mid=(l+r)>>1;
					if(x[mid]<y && x[mid+1]>y){
						break;
					}if(y<x[mid]) r=mid;
					else l=mid+1;
				}
			}
			//cout<<"\n"<<mid<<"-----------------";
			s=0;
			memset(k,0,sizeof(0));
			dfs(b,y,R,mid,mid+1,0,1,0);
			for(int i=0;i<=s;i++){
				//cout<<k[i]<<" ";
				ans=max(ans,k[i]);
			}cout<<ans<<" ";
		}cout<<"\n";
	}
	return 0;
}
