#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
deque<pair<int,int>> dq;
int a[N],x[N],b[N],y[N],t[N];
int qzh[N];int n,q;
int ef(int p){
	int l=0,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(p>x[mid]) l=mid;
		else r=mid-1;
	}return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];qzh[i]=qzh[i-1]+a[i];
		}for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>t[i];
		for(int p=1;p<=q;p++){
			if(y[p]>x[n]){
				cout<<b[p]<<" ";
				continue;
			}int k=ef(y[p]);
			if(qzh[n]-qzh[k]<=b[p]){
				if(x[k+1]-y[p]>t[p]){
					cout<<b[p]<<" ";
					continue;
				}
				int l=k+1,r=n;
				while(l<r){
					int mid=(l+r+1)/2;
					if(t[p]>=x[mid]-y[p]) l=mid;
					else r=mid-1;
				}cout<<qzh[l]-qzh[k]+b[p]<<" ";
			}else if(!k){
				t[p]-=x[1]-y[p];
				for(int i=1;i<=n;i++){
					if(t[p]<0||i==n+1) break;
					if(b[p]>=a[i]){
						b[p]+=a[p];
					}else break;
					t[p]-=x[i+1]-x[i];
				}cout<<b[p]<<" ";
			}else{
				for(int i=1;i<=k;i++) dq.push_front({a[i],x[i]});
				for(int i=n;i>k;i--) dq.push_back({a[i],x[i]});
				int fx=1,wz=x[k+1];t[p]-=x[k+1]-y[p];
				while(t[p]>=0){
					if(dq.front().first>b[p]&&dq.back().first>b[p]) break;
					if(fx==1){
						if(dq.back().first>b[p])fx=-1;
						else{
							b[p]+=dq.back().first;
							dq.pop_back();
						}
					}else{
						if(dq.front().second==x[n]) break;
						if(dq.front().first>b[p]) fx=1;
						else{
							b[p]+=dq.front().first;
							dq.pop_front();
						}
					}if(fx==1){
						t[p]-=abs(wz-dq.back().second);
						wz=dq.back().second;
					}else{
						t[p]-=abs(wz-dq.front().second);
						wz=dq.front().second;
					}
				}cout<<b[p]<<" ";
			}
		}cout<<"\n";
	}
	return 0;
}
